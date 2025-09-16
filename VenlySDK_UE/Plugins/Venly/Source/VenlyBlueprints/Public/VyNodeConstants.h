#pragma once

/**
 * Constants used across Venly Blueprint nodes
 * These are header-only, inline constants for efficiency and ease of use.
 */
namespace VyNodeConstants
{
    // Pin names
    inline static const FName PIN_Result(TEXT("Result"));

    // Prefix constants
    inline static const FString PREFIX_OnDelegate(TEXT("On"));

    // Colors
    inline static const FLinearColor COLOR_NodeTitle = FLinearColor::FromSRGBColor(FColor::FromHex("#7927FF"));
    inline static const FLinearColor COLOR_IconTint = FLinearColor::FromSRGBColor(FColor::FromHex("#AF48FF"));

    // Icons
    inline static const FName STYLE_Venly(TEXT("Venly"));
    inline static const FName STYLE_EditorStyle(TEXT("EditorStyle"));

    inline static const FName ICON_VenlyLogo(TEXT("VenlyLogoIcon_White"));
    inline static const FName ICON_LatentIcon(TEXT("Graph.Latent.LatentIcon"));
    inline static const FName ICON_GraphDefault(TEXT("GraphEditor.Default_16x"));
    inline static const FName ICON_GraphSwitch(TEXT("GraphEditor.Switch_16x"));
}