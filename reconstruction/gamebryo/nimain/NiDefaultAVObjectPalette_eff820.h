// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObjectPalette, NiDefaultAVObjectPalette: EXE_RTTI
// scene: CRASHLOGGER_PDB(59818@2026.10.24)
// SetAVObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_stream, GetAVObject, a_name, a_object, g_emptyText1b58020, objects: GUESS(low)
#pragma once

#include "bscore/BSTHashMap_bda0f0.h"
#include "gamebryo/nimain/NiStream_eff820.h"

extern const char g_emptyText1b58020[];  // data at 0x1b58020, the empty string

// Finds the objects of a scene by name.
class NiAVObjectPalette : public NiObject
{
public:
    void LoadBinary(NiStream& a_stream) override;  // 18, callee at 0xf0a900
    void SaveBinary(NiStream& a_stream) override;  // 1B
    virtual NiAVObject* GetAVObject(const BSFixedString& a_name) = 0;                      // 25
    virtual void        SetAVObject(const BSFixedString& a_name, NiAVObject* a_object) = 0;  // 26
};
static_assert(sizeof(NiAVObjectPalette) == 0x10, "NiAVObjectPalette size");

class NiDefaultAVObjectPalette : public NiAVObjectPalette
{
public:
    void        LoadBinary(NiStream& a_stream) override;  // 18, compared: 0xeff820
    void        SaveBinary(NiStream& a_stream) override;  // 1B
    NiAVObject* GetAVObject(const BSFixedString& a_name) override;                       // 25
    void        SetAVObject(const BSFixedString& a_name, NiAVObject* a_object) override;  // 26

    BSTHashMap<BSFixedString, NiAVObject*> objects;  // 10
    NiAVObject*                            scene;    // 40
};
static_assert(sizeof(NiDefaultAVObjectPalette) == 0x48, "NiDefaultAVObjectPalette size");
