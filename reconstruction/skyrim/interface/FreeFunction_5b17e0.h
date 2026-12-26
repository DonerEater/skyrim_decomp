// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GPtr, GPtr::operator->, GPtr::_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged skyrim/interface/IMenu.h that has it cannot be included with the shared GFxMovieView
// Function5b17e0, Function5b3460, Function5b4d40, a_entry: GUESS(low)
// g_modManagerMovie32111a8, g_value32111b0, g_value32111e0, g_contentMenu3211220: GUESS(low); names as in the merged units skyrim/interface/GPtr_91f60.h, bsscaleform/GFxValue_1790e70.cpp and skyrim/interface/ContentMenu_91f70.cpp
// g_state3211378, g_string18f4710, g_string18f4720, g_string18f4730, g_string18f4748, g_string18f475c, g_string18f4768, g_string18eecd4, g_string18f4778, g_string18eee40, g_string18f48c8: GUESS(low)
// GFxValue, GFxMovieView, ContentMenu: from skyrim/interface/GFxValue_9a8880.h, skyrim/interface/GFxMovieView_9a8880.h and skyrim/interface/ContentMenu_5741b0.h, labelled there
#pragma once

#include <cstdint>

#include "ContentMenu_5741b0.h"
#include "GFxMovieView_9a8880.h"

// Holds a counted object; only the access to it is declared.
template <class T>
class GPtr
{
public:
    // The held object.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

extern GPtr<GFxMovieView> g_modManagerMovie32111a8;  // external: 0x32111a8
extern GFxValue           g_value32111b0;            // external: 0x32111b0
extern GFxValue           g_value32111e0;            // external: 0x32111e0
extern ContentMenu        g_contentMenu3211220;      // external: 0x3211220
extern std::uint32_t      g_state3211378;            // external: 0x3211378

extern const char g_string18f4710[];  // external: 0x18f4710
extern const char g_string18f4720[];  // external: 0x18f4720
extern const char g_string18f4730[];  // external: 0x18f4730
extern const char g_string18f4748[];  // external: 0x18f4748
extern const char g_string18f475c[];  // external: 0x18f475c
extern const char g_string18f4768[];  // external: 0x18f4768
extern const char g_string18eecd4[];  // external: 0x18eecd4
extern const char g_string18f4778[];  // external: 0x18f4778
extern const char g_string18eee40[];  // external: 0x18eee40
extern const char g_string18f48c8[];  // external: 0x18f48c8

void Function5b4d40();                         // callee at 0x5b4d40
void Function5b17e0();                         // compared: 0x5b17e0
void Function5b3460(const GFxValue& a_entry);  // compared: 0x5b3460
