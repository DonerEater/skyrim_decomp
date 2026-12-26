// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASStyleSheetProto: CRASHLOGGER_PDB(59818@2026.10.24)
// g_className_1a2d5a0: OBSERVED; the class names in the image
// GASStyleSheetProto::parseCSS: OBSERVED; the names of native functions in the tables of the image
// StyleManager, GASStyleSheetObject: GUESS(low) STANDIN
// StyleManager::ParseCss_e36d80, GASStyleSheetObject::styles: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "GASFnCall_d0c840.h"

extern const char g_className_1a2d5a0[];  // 0x1a2d5a0, the script name of the StyleSheet class

// The styles that a style sheet holds.
class StyleManager
{
public:
    bool ParseCss_e36d80(const char* a_css, std::size_t a_length);

    std::uint64_t unk00;  // 00, more follows
};

// The script StyleSheet object.
class GASStyleSheetObject : public GASObject
{
public:
    StyleManager styles;  // 68
};
static_assert(offsetof(GASStyleSheetObject, styles) == 0x68, "GASStyleSheetObject::styles offset");

// The native function of the script StyleSheet class that this unit holds.
class GASStyleSheetProto
{
public:
    static void parseCSS(const GASFnCall& a_call);
};
