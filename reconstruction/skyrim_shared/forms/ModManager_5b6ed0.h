// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code; names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModManager: EXE_RTTI
// data, TESFile, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, _data, IsChecked, FindModByFileName_14016D1B0, SetChecked, CheckMastersPresent, ReadPluginsTxt, WritePluginsTxt: CRASHLOGGER_PDB(59818@2026.10.24)
// FixModDependencies: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_checked, a_names, a_activeOnly, a_files, a_name, g_dataHandler219ded8: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstdint>

#include "../../bscore/OwningArray5b6ed0.h"

// A pooled string.
class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* data() const { return _data; }

private:
    const char* _data;  // 00
};

class TESFile
{
public:
    bool CheckMastersPresent() const;       // callee at 0x1cc4e0
    bool IsChecked() const;                 // callee at 0x1ce510
    void SetChecked(bool a_checked);        // callee at 0x1ce4e0
};

class TESDataHandler
{
public:
    static void ReadPluginsTxt(OwningArray5b6ed0<BSFixedString>& a_names, bool a_activeOnly);  // callee at 0x1c09c0
    static void WritePluginsTxt(OwningArray5b6ed0<TESFile*>& a_files);                  // callee at 0x1c0550

    TESFile* FindModByFileName_14016D1B0(const char* a_name) const;  // callee at 0x1bd730
};

extern TESDataHandler* g_dataHandler219ded8;

class ModManager
{
public:
    static void FixModDependencies();  // compared: 0x5b6ed0
};
