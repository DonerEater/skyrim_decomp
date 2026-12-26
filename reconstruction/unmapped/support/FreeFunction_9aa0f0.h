// Source exposure: mixed (the pinned image listing and its run-time type information; the names of the options in the game's settings movie, interface/quest_journal.swf, and what the script of that movie does with the list; community declarations and names, CrashLogger PDB names, FO4 PDB names and sibling sources through the included headers; through the included headers bsmain/SettingT_c3a80.h (bsmain/SettingT.h), skyrim/interface/FxDelegateArgs_94bb30.h, skyrim/interface/GFxValue_9a8880.h and skyrim/interface/SendUIMessage_98df90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, written from the pinned image listing.
// Adapted bodies: none
// FxDelegateArgs, GFxValue, GetElement, IsArray, SetMember: from skyrim/interface/FxDelegateArgs_94bb30.h and skyrim/interface/GFxValue_9a8880.h, labelled there
// SettingT, data, f, b, g_defaultValue_18a6e54: from bsmain/SettingT.h and bsmain/SettingT_c3a80.h, labelled there
// SubtitleManager, ShowDialogueSubtitles, ShowGeneralSubtitles, g_subtitleManager21a05b0: from skyrim/interface/SendUIMessage_98df90.h, labelled there
// DisplayOption, kBrightness, kHUDOpacity, kActorFade, kItemFade, kObjectFade, kGrassFade, kShadowFade, kLightFade, kSpecularityFade, kTreeFade, kCrosshair, kDialogueSubtitles, kGeneralSubtitles, kDepthOfField: GUESS(low); guess: named after the options of the display page in the settings movie, in the order in which that page has them
// fGamma_20d0340, fHUDOpacity_20bc818, fLODFadeOutMultActors_2077bf8, fLODFadeOutMultItems_2077c10, fLODFadeOutMultObjects_2077c28, fGrassStartFadeDistance_20793e0, bCrosshairEnabled_20bc8c0, fGammaMin_20bc7e8, fGammaMax_20bc800, fActorLODMin_20bc890, fActorLODMax_20bc8a8, fItemLODMin_20bc860, fItemLODMax_20bc878, fObjectLODMin_20bc830, fObjectLODMax_20bc848, fGrassMinStartFadeDistance_20793b0, fGrassMaxStartFadeDistance_20793c8: GUESS(low); each named after the text of the setting's name
// g_dynamicDOFBlurMultiplier_34364e4: GUESS(low); 0x9ab260 writes it together with the setting of that name
// g_defaultValue_18a6e50, g_defaultValue_18a6e58, g_defaultValue_18a6e5c, g_defaultValue_18a6e60, g_defaultValue_18a6e64, g_defaultValue_18a6e68, g_defaultValue_18a6e6c, g_defaultValue_18a6e70, g_defaultValue_18a6e74: GUESS(low); default values of the options, named by their addresses
// kText_1978594, kText_1989920, kText_1989928: GUESS(low); the names of the members of an entry: the present value, the number and the default value
// OptionRows, MoveNext, SetID, SetValue, SetDefault, Write, list, entry, value, next, a_list, a_entry, a_value, a_id, a_member, a_number, Greater, Lesser, Normalize, a_first, a_second, a_min, a_max, offset, a_arguments, rows: GUESS(low)
// RequestDisplayOptions: GUESS(low); the name under which 0x9a8dd0 registers the function as a callback of the settings movie
#pragma once

#include <cstdint>

#include "../../bsmain/SettingT_c3a80.h"
#include "../../skyrim/interface/FxDelegateArgs_94bb30.h"
#include "../../skyrim/interface/GFxValue_9a8880.h"
#include "../../skyrim/interface/SendUIMessage_98df90.h"

class INISettingCollection;

// The options of the display page. The numbers are the ones that the function writes into the rows; 19 to 22 it leaves out.
// guess: the order is that of the page in the settings movie.
enum DisplayOption
{
    kBrightness = 13,
    kHUDOpacity = 14,
    kActorFade = 15,
    kItemFade = 16,
    kObjectFade = 17,
    kGrassFade = 18,
    kShadowFade = 19,
    kLightFade = 20,
    kSpecularityFade = 21,
    kTreeFade = 22,
    kCrosshair = 23,
    kDialogueSubtitles = 24,
    kGeneralSubtitles = 25,
    kDepthOfField = 26
};

// The settings behind the options.
extern SettingT<INIPrefSettingCollection> fGamma_20d0340;
extern SettingT<INIPrefSettingCollection> fHUDOpacity_20bc818;
extern SettingT<INIPrefSettingCollection> fLODFadeOutMultActors_2077bf8;
extern SettingT<INIPrefSettingCollection> fLODFadeOutMultItems_2077c10;
extern SettingT<INIPrefSettingCollection> fLODFadeOutMultObjects_2077c28;
extern SettingT<INIPrefSettingCollection> fGrassStartFadeDistance_20793e0;
extern SettingT<INIPrefSettingCollection> bCrosshairEnabled_20bc8c0;
extern float g_dynamicDOFBlurMultiplier_34364e4;

// The least and the greatest value that the menu offers.
extern SettingT<INISettingCollection> fGammaMin_20bc7e8;
extern SettingT<INISettingCollection> fGammaMax_20bc800;
extern SettingT<INISettingCollection> fActorLODMin_20bc890;
extern SettingT<INISettingCollection> fActorLODMax_20bc8a8;
extern SettingT<INISettingCollection> fItemLODMin_20bc860;
extern SettingT<INISettingCollection> fItemLODMax_20bc878;
extern SettingT<INISettingCollection> fObjectLODMin_20bc830;
extern SettingT<INISettingCollection> fObjectLODMax_20bc848;
extern SettingT<INIPrefSettingCollection> fGrassMinStartFadeDistance_20793b0;
extern SettingT<INIPrefSettingCollection> fGrassMaxStartFadeDistance_20793c8;

extern const float g_defaultValue_18a6e50;
extern const float g_defaultValue_18a6e58;
extern const float g_defaultValue_18a6e5c;
extern const float g_defaultValue_18a6e60;
extern const float g_defaultValue_18a6e64;
extern const float g_defaultValue_18a6e68;
extern const float g_defaultValue_18a6e6c;
extern const float g_defaultValue_18a6e70;
extern const float g_defaultValue_18a6e74;

extern const char kText_1978594[];
extern const char kText_1989920[];
extern const char kText_1989928[];

// The rows of one page of the settings menu, gone through from the first to the last.
// guess: the movie passes a list with one entry for each option it knows.
class OptionRows
{
public:
    // Starts in front of the first row. The caller lends two values: one for the entry of a row, one for what is written into it.
    OptionRows(const GFxValue& a_list, GFxValue& a_entry, GFxValue& a_value) :
        list(a_list),
        entry(a_entry),
        value(a_value),
        next(0)
    {}

    // Moves on to the next row and fetches its entry.
    void MoveNext() { list.GetElement(next++, &entry); }

    // Tells the movie the number of the option.
    // guess: 0x9ab260 gets it back when the player changes the option.
    void SetID(DisplayOption a_id) { Write(kText_1989920, a_id); }

    // Tells the movie where the option stands now.
    void SetValue(double a_number) { Write(kText_1978594, a_number); }

    // Tells the movie where the option stands by default.
    void SetDefault(double a_number) { Write(kText_1989928, a_number); }

private:
    // Writes a number into a member of the entry.
    void Write(const char* a_member, double a_number)
    {
        value = a_number;
        entry.SetMember(a_member, value);
    }

    const GFxValue& list;
    GFxValue&       entry;
    GFxValue&       value;
    std::uint32_t   next;
};

// The greater of two numbers.
inline float Greater(float a_first, float a_second) { return a_first > a_second ? a_first : a_second; }

// The lesser of two numbers.
inline float Lesser(float a_first, float a_second) { return a_first < a_second ? a_first : a_second; }

// Where a setting lies between its least and its greatest value, limited to the range from 0 to 1.
inline float Normalize(float a_value, float a_min, float a_max)
{
    const float offset = a_value - a_min;
    return Lesser(Greater(offset / (a_max - a_min), 0.0f), 1.0f);
}

void RequestDisplayOptions(const FxDelegateArgs& a_arguments);  // compared: 0x9aa0f0
