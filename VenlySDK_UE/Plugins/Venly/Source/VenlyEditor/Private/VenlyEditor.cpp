// Copyright Epic Games, Inc. All Rights Reserved.

#include "VenlyEditor.h"

#include "EditorUtilitySubsystem.h"
#include "VyEditorCommands.h"
#include "VyCoreStyle.h"

#include "EditorUtilityWidgetBlueprint.h"
#include "LevelEditor.h"
#include "Utils/VyLoggerDefines.h"
#include "ToolMenus.h"

#define LOCTEXT_NAMESPACE "FVenlyEditorModule"

void FVenlyEditorModule::StartupModule()
{
	FSlateStyleRegistry::RegisterSlateStyle(FVyCoreStyle::GetRef());

	FVyEditorCommands::Register();
	PluginCommands = MakeShareable(new FUICommandList);
	PluginCommands->MapAction(
		FVyEditorCommands::Get().OpenSdkManagerCommand,
		FExecuteAction::CreateRaw(this, &FVenlyEditorModule::OpenSdkManagerWindow)
	);

	UToolMenus::RegisterStartupCallback(
		FSimpleMulticastDelegate::FDelegate::CreateRaw(this, &FVenlyEditorModule::RegisterMenus)
	);

	// Also register immediately if ToolMenus is already initialized (hot reload case)
	if (UToolMenus::Get())
	{
		RegisterMenus();
	}
}

void FVenlyEditorModule::RegisterMenus()
{
	FToolMenuOwnerScoped OwnerScoped(this);

	// Try user toolbar first, then fallback
	const TArray<FName> MenuPaths = {
		FName("LevelEditor.LevelEditorToolBar.User"),
		FName("LevelEditor.LevelEditorToolBar")
	};

	for (const FName& MenuPath : MenuPaths)
	{
		if (UToolMenu* Toolbar = UToolMenus::Get()->ExtendMenu(MenuPath))
		{
			FToolMenuEntry Entry = FToolMenuEntry::InitToolBarButton(
				FVyEditorCommands::Get().OpenSdkManagerCommand,
				TAttribute<FText>(),
				TAttribute<FText>(),
				FSlateIcon(FVyCoreStyle::GetRef().GetStyleSetName(), "VenlyLogo_Purple")
			);
			Entry.SetCommandList(PluginCommands);

			bool bAdded = false;

			if (Toolbar->FindSection("Settings") != nullptr)
			{
				FToolMenuSection& SettingsSection = Toolbar->FindOrAddSection("Settings");
				SettingsSection.AddEntry(Entry);
				bAdded = true;
			}
			else if (Toolbar->FindSection("Plugins") != nullptr)
			{
				FToolMenuSection& PluginsSection = Toolbar->FindOrAddSection("Plugins");
				PluginsSection.AddEntry(Entry);
				bAdded = true;
			}

			if (!bAdded)
			{
				FToolMenuSection& VenlySection = Toolbar->AddSection("Venly", LOCTEXT("VenlyToolbarSection", "Venly"));
				VenlySection.AddEntry(Entry);
			}
		}
	}

	// Also add an entry under the main Tools menu as a fallback discovery point
	if (UToolMenu* ToolsMenu = UToolMenus::Get()->ExtendMenu("LevelEditor.MainMenu.Tools"))
	{
		// Insert into the existing "Tools" section so it appears with the core tools
		FToolMenuSection& ToolsSection = ToolsMenu->FindOrAddSection("Tools");
		ToolsSection.AddMenuEntry(
			"Venly_OpenSdkManager_ToolsMenu",
			LOCTEXT("VenlyToolsLabel", "Venly SDK Manager"),
			LOCTEXT("VenlyToolsTooltip", "Open the Venly SDK Manager"),
			FSlateIcon(FVyCoreStyle::GetRef().GetStyleSetName(), "VenlyLogo_Purple"),
			FUIAction(FExecuteAction::CreateRaw(this, &FVenlyEditorModule::OpenSdkManagerWindow))
		);
	}

	UToolMenus::Get()->RefreshAllWidgets();
}

void FVenlyEditorModule::ShutdownModule()
{
	if (UToolMenus::Get())
	{
		UToolMenus::UnregisterOwner(this);
	}

	FSlateStyleRegistry::UnRegisterSlateStyle(FVyCoreStyle::GetRef());
	FVyCoreStyle::Destroy();
}

void FVenlyEditorModule::OpenSdkManagerWindow() const
{
	const FSoftObjectPath widgetAssetPath(TEXT("EditorUtilityWidgetBlueprint'/Venly/Editor/EWBP_VenlyManager.EWBP_VenlyManager'"));
	UObject* widgetBlueprint = widgetAssetPath.TryLoad();
	if (IsValid(widgetBlueprint))
	{
		if (UEditorUtilityWidgetBlueprint* editorWidgetBlueprint = Cast<UEditorUtilityWidgetBlueprint>(widgetBlueprint))
		{
			const auto editorUtilitySubSystem = GEditor->GetEditorSubsystem<UEditorUtilitySubsystem>();
			auto editorWidget = editorUtilitySubSystem->SpawnAndRegisterTab(editorWidgetBlueprint);
		}
	}
	else
	{
		UE_LOG(LogVenlyEditor, Error, TEXT("Editor Utiltity Blueprint (EWBP_VenlyManger) could not be found..."))
	}
}

#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_MODULE(FVenlyEditorModule, VenlyEditor)