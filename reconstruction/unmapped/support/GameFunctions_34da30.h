// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::RemoveAllItems: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// InventoryChanges, ExtraDataList, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// InventoryChanges::RemoveAllItems, ExtraDataList::GetInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x70 (RE/T/TESObjectREFR.h)
// GetChanges34da30, a_extraList, a_removeContainer, a_transferTo, a_unk4, a_unk6, a_removeQuestItems: GUESS(low); the merged unit skyrim_shared/inventory/InventoryChanges_239e60.h stops at the sixth parameter, the only call the compared code makes passes a seventh
// a_keepOwnership: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a parameter of InventoryChanges::RemoveAllItems there
// PlayerCharacter::Function74ad20, a_subject: GUESS(low); declared as in the merged unit bsscript/GameFunctions_34d850.h; what it updates is unknown
// g_player3230778: GUESS(low); the player pointer, typed as in the merged units
// unk00, unk08, transferTo, keepOwnershipOption, removeQuestItemsOption, keepOwnership, changes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

class InventoryChanges
{
public:
    float RemoveAllItems(TESObjectREFR* a_removeContainer, TESObjectREFR* a_transferTo, bool a_unk4, bool a_keepOwnership,
                         bool a_unk6, bool a_removeQuestItems);  // callee at 0x239e60
};

class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges();  // callee at 0x164c20

    std::uint64_t unk00;  // 00
};

class TESObjectREFR
{
public:
    std::uint8_t  unk00[0x70];  // 00
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class PlayerCharacter : public TESObjectREFR
{
public:
    void Function74ad20(TESObjectREFR* a_subject);  // callee at 0x74ad20
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// Returns the inventory record of an extra data list, or null without a list.
inline InventoryChanges* GetChanges34da30(ExtraDataList* a_extraList)
{
    return a_extraList ? a_extraList->GetInventoryChanges() : nullptr;
}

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
    static bool RemoveAllItems(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                               std::uint32_t& a_opcodeOffsetPtr);
};
