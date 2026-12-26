// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the entry list and batch size step, which follows the solved unit UISaveLoadManager_990d80.cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI_MESSAGE_TYPE, kHide, UISaveLoadManager::unk50, UISaveLoadManager::unk58: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// entryList, menuName, batchSize, CharacterKey::characterID, CharacterKey::isModded, BGSSaveLoadManager::sub_140588740: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager::CharacterKey, a_key, BSWin32SaveDataSystemUtility::Function159aca0, Function116ec00, menu, payload, messageKind: GUESS(low); named as in the solved units BGSSaveLoadManager_6245d0.h, BSWin32SaveDataSystemUtility_159aca0.h and UISaveLoadManager_98f110.h
// BSWin32SaveDataSystemUtility::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsinput/BSWin32SaveDataSystemUtility_159a8d0.h
// UISaveLoadManager::Function9911b0, callbackOwner, callArgs, g_uiSaveLoadManager31e0140, g_saveLoadManager3223e60, key, batch, manager, unk00: GUESS(low)
// UISaveLoadManager, BGSSaveLoadManager, BSWin32SaveDataSystemUtility: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views without their bases
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "thirdparty/scaleform/GFxValue_9911b0.h"

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kHide = 3,
};

void Function116ec00(const BSFixedString& menu, void* payload, UI_MESSAGE_TYPE messageKind);  // callee at 0x116ec00, declared only

// Partial view: its base BSSaveDataSystemUtility is left out.
class BSWin32SaveDataSystemUtility
{
public:
    static BSWin32SaveDataSystemUtility* GetSingleton();  // callee at 0x159a8d0, declared only

    bool Function159aca0();  // callee at 0x159aca0, declared only; the caller tests its result
};

// Partial view: its three event sink bases and its event source base are left out.
class BGSSaveLoadManager
{
public:
    // guess: tells one character's saves from another's.
    struct CharacterKey
    {
        std::uint32_t characterID;  // 00
        std::uint32_t isModded;     // 04
    };

    void sub_140588740(const CharacterKey& a_key);  // callee at 0x6245d0, declared only
};

extern BGSSaveLoadManager* g_saveLoadManager3223e60;  // rva: 0x3223e60

// Partial view.
class UISaveLoadManager
{
public:
    static void Function9911b0(void* callbackOwner, const FxDelegateArgs& callArgs);  // compared: 0x9911b0

    std::uint64_t unk00[0x6];  // 00
    GFxValue      entryList;   // 30
    BSFixedString menuName;    // 48
    std::uint64_t unk50;       // 50
    std::uint64_t unk58;       // 58
    std::uint8_t  batchSize;   // 60
};
static_assert(offsetof(UISaveLoadManager, batchSize) == 0x60, "batchSize offset");

extern UISaveLoadManager* g_uiSaveLoadManager31e0140;  // rva: 0x31e0140
