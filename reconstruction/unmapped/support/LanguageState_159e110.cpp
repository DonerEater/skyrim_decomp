// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159e110 LanguageState_159e110::ResolveLanguage
// Adapted bodies: none.
#include "LanguageState_159e110.h"

#include <cstring>

// Maps the global language name to its numeric code when language is unset and returns the resolved code.
std::uint32_t LanguageState_159e110::ResolveLanguage()
{
    if (language != kUnsetLanguage) {
        return language;
    }

    const char* name = g_languageName_159e110;
    if (_stricmp(name, g_langName1_159e110) == 0) {
        language = 1;
    } else if (_stricmp(name, g_langName5_159e110) == 0) {
        language = 5;
    } else if (_stricmp(name, g_langName2_159e110) == 0) {
        language = 2;
    } else if (_stricmp(name, g_langName4_159e110) == 0) {
        language = 4;
    } else if (_stricmp(name, g_langName3_159e110) == 0) {
        language = 3;
    } else if (_stricmp(name, g_langName7_159e110) == 0) {
        language = 7;
    } else if (_stricmp(name, g_langName12_159e110) == 0) {
        language = 12;
    } else if (_stricmp(name, g_langName14_159e110) == 0) {
        language = 14;
    } else if (_stricmp(name, g_langName8_159e110) == 0) {
        language = 8;
    } else {
        language = 1;
    }
    return language;
}
