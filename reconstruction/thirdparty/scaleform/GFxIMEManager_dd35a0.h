// Source exposure: mixed (community headers through the included headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// GFxIMEManager: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveMovieHolder, m_activeMovieHolder, movie, refObj: GUESS(low); as in the merged GFxIMEManager_dd4840.h and GFxIMEManager_dd4060.h
// g_imeMovieFile_1a38ad0, fileName, IsTextFieldFocused: GUESS(low)
// GFxEditTextCharacter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxIMEManager declares none of its own virtual functions here; GFxIMEManager_dd4840.h lists the slots.
#pragma once

#include "GFxState.h"
#include "GString_cff530.h"
#include "MovieActionQueue_d45490.h"

extern const char g_imeMovieFile_1a38ad0[];  // rva: 0x1a38ad0

// A character with text that the user can edit. A partial view: its members are not declared.
class GFxEditTextCharacter : public GFxASCharacter
{
public:
    virtual void Unk_58(void);  // 58
    virtual void Unk_59(void);  // 59
    virtual void Unk_5A(void);  // 5A
    virtual void Unk_5B(void);  // 5B
    virtual void Unk_5C(void);  // 5C
    virtual void Unk_5D(void);  // 5D
    virtual void Unk_5E(void);  // 5E
    virtual void Unk_5F(void);  // 5F
    virtual void Unk_60(void);  // 60
    virtual void Unk_61(void);  // 61
    virtual void Unk_62(void);  // 62
    virtual void Unk_63(void);  // 63
    virtual void Unk_64(void);  // 64
    virtual bool Unk_65(void);  // 65
};

// Shows the window in which a player composes a text.
class GFxIMEManager : public GFxState
{
public:
    // The movie whose text is edited, and the file of the window's own movie.
    struct ActiveMovieHolder : public GNewOverrideBase
    {
        ActiveMovieHolder() : movie(nullptr), unk28(false) { fileName = g_imeMovieFile_1a38ad0; }

        GFxMovieRoot*          movie;     // 00; not counted
        GPtr<GRefCountNTSImpl> refObj;    // 08; released when the movie changes
        void*                  unk10;     // 10
        GString                fileName;  // 18
        GString                unk20;     // 20
        bool                   unk28;     // 28
    };
    static_assert(sizeof(ActiveMovieHolder) == 0x30, "GFxIMEManager::ActiveMovieHolder size");

    GFxIMEManager();  // compared: 0xdd35a0

    bool IsTextFieldFocused(GFxASCharacter* a_character);  // compared: 0xdd5250

    ActiveMovieHolder* m_activeMovieHolder;  // 18
    std::uint32_t      unk20;                // 20
};
static_assert(sizeof(GFxIMEManager) == 0x28, "GFxIMEManager size");
