// Source exposure: mixed (community declarations; CrashLogger PDB names; names and structure of the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim_shared/extradata/ExtraDataList_163470.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::DuplicateAllItems: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix, body adapted from the file named in the .cpp
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, Script, Script::ParseParameters, a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit bsscript/GameFunctions_35ece0.h
// TESObjectREFR, InventoryChanges: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the code uses is declared
// ExtraDataList, ExtraDataList::GetInventoryChanges: from skyrim_shared/extradata/ExtraDataList_163470.h, labelled there
// extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::Function23ad40, a_source, a_target, unk00, target, option, changes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/extradata/ExtraDataList_163470.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class Script;

// Partial view of TESObjectREFR: the extra data list.
class TESObjectREFR
{
public:
    std::uint8_t  unk00[0x70];  // 00
    ExtraDataList extraList;    // 70
};

// Partial view of InventoryChanges: only the method that is called.
class InventoryChanges
{
public:
    void Function23ad40(TESObjectREFR* a_source, TESObjectREFR* a_target);  // not reconstructed here: 0x23ad40
};

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    // Reads a reference and a number and, when this reference has inventory changes, passes itself and the read reference
    // to them. Returns false when the parameters cannot be read, otherwise true.
    static bool DuplicateAllItems(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
        std::uint32_t& a_opcodeOffsetPtr);
};
