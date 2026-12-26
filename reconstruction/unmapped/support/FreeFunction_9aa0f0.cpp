// Source exposure: mixed (the pinned image listing and its run-time type information; the names of the options in the game's settings movie, interface/quest_journal.swf, and what the script of that movie does with the list; community declarations and names, CrashLogger PDB names, FO4 PDB names and sibling sources through the included headers; through the included headers bsmain/SettingT_c3a80.h (bsmain/SettingT.h), skyrim/interface/FxDelegateArgs_94bb30.h, skyrim/interface/GFxValue_9a8880.h and skyrim/interface/SendUIMessage_98df90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, written from the pinned image listing.
// 0x9aa0f0 RequestDisplayOptions
// CI hash: 0x9aa0f0 ?RequestDisplayOptions@@YAXAEBVFxDelegateArgs@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "FreeFunction_9aa0f0.h"

// Describes the options of the display page: writes the number, the present value and the default value of each option
// except 19 to 22 into its row of the list that the movie passed.
void RequestDisplayOptions(const FxDelegateArgs& a_arguments)
{
    GFxValue list = a_arguments[0];
    if (list.IsArray()) {
        GFxValue entry;
        GFxValue value;
        OptionRows rows(list, entry, value);

        rows.MoveNext();
        rows.SetID(kBrightness);
        rows.SetValue(Normalize(fGamma_20d0340.data.f, fGammaMin_20bc7e8.data.f, fGammaMax_20bc800.data.f));
        rows.SetDefault(g_defaultValue_18a6e50);

        rows.MoveNext();
        rows.SetID(kHUDOpacity);
        rows.SetValue(fHUDOpacity_20bc818.data.f);
        rows.SetDefault(g_defaultValue_18a6e54);

        rows.MoveNext();
        rows.SetID(kActorFade);
        rows.SetValue(Normalize(fLODFadeOutMultActors_2077bf8.data.f, fActorLODMin_20bc890.data.f, fActorLODMax_20bc8a8.data.f));
        rows.SetDefault(Normalize(g_defaultValue_18a6e58, fActorLODMin_20bc890.data.f, fActorLODMax_20bc8a8.data.f));

        rows.MoveNext();
        rows.SetID(kItemFade);
        rows.SetValue(Normalize(fLODFadeOutMultItems_2077c10.data.f, fItemLODMin_20bc860.data.f, fItemLODMax_20bc878.data.f));
        rows.SetDefault(Normalize(g_defaultValue_18a6e5c, fItemLODMin_20bc860.data.f, fItemLODMax_20bc878.data.f));

        rows.MoveNext();
        rows.SetID(kObjectFade);
        rows.SetValue(Normalize(fLODFadeOutMultObjects_2077c28.data.f, fObjectLODMin_20bc830.data.f, fObjectLODMax_20bc848.data.f));
        rows.SetDefault(Normalize(g_defaultValue_18a6e60, fObjectLODMin_20bc830.data.f, fObjectLODMax_20bc848.data.f));

        rows.MoveNext();
        rows.SetID(kGrassFade);
        rows.SetValue(Normalize(fGrassStartFadeDistance_20793e0.data.f, fGrassMinStartFadeDistance_20793b0.data.f, fGrassMaxStartFadeDistance_20793c8.data.f));
        rows.SetDefault(Normalize(g_defaultValue_18a6e64, fGrassMinStartFadeDistance_20793b0.data.f, fGrassMaxStartFadeDistance_20793c8.data.f));

        // NOTE: original steps over the rows of the options 19 to 22 and gives them no number. The settings movie's own
        // script goes through the list right after this call and takes out every row without a number, so stepping over a
        // row is how an option is left out of the page, and the options from 23 on still get their own rows.
        rows.MoveNext();  // kShadowFade
        rows.MoveNext();  // kLightFade
        rows.MoveNext();  // kSpecularityFade
        rows.MoveNext();  // kTreeFade

        rows.MoveNext();
        rows.SetID(kCrosshair);
        rows.SetValue(bCrosshairEnabled_20bc8c0.data.b ? 1.0 : 0.0);
        rows.SetDefault(g_defaultValue_18a6e68);

        rows.MoveNext();
        rows.SetID(kDialogueSubtitles);
        rows.SetValue(g_subtitleManager21a05b0->ShowDialogueSubtitles() ? 1.0 : 0.0);
        rows.SetDefault(g_defaultValue_18a6e6c);

        rows.MoveNext();
        rows.SetID(kGeneralSubtitles);
        rows.SetValue(g_subtitleManager21a05b0->ShowGeneralSubtitles() ? 1.0 : 0.0);
        rows.SetDefault(g_defaultValue_18a6e70);

        rows.MoveNext();
        rows.SetID(kDepthOfField);
        rows.SetValue(g_dynamicDOFBlurMultiplier_34364e4);
        rows.SetDefault(g_defaultValue_18a6e74);
    }
}
