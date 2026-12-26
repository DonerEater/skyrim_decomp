// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LanguageState_159e110, ResolveLanguage, language, g_languageName_159e110, g_langName1_159e110, g_langName2_159e110, g_langName3_159e110, g_langName4_159e110, g_langName5_159e110, g_langName7_159e110, g_langName8_159e110, g_langName12_159e110, g_langName14_159e110, kUnsetLanguage: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstdint>

extern const char* g_languageName_159e110;
extern const char  g_langName1_159e110[];
extern const char  g_langName5_159e110[];
extern const char  g_langName2_159e110[];
extern const char  g_langName4_159e110[];
extern const char  g_langName3_159e110[];
extern const char  g_langName7_159e110[];
extern const char  g_langName12_159e110[];
extern const char  g_langName14_159e110[];
extern const char  g_langName8_159e110[];

// Holds a language code resolved from the active language name when unset.
class LanguageState_159e110
{
public:
    static constexpr std::uint32_t kUnsetLanguage = 0x14;

    virtual ~LanguageState_159e110();

    // Resolves and returns language from the global language name when it holds kUnsetLanguage.
    std::uint32_t ResolveLanguage();  // compared: 0x159e110

    std::uint32_t language;  // 08
};
