// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the entry list and batch size step, which follows the solved unit UISaveLoadManager_990d80.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9911b0 UISaveLoadManager::Function9911b0
// Adapted bodies: in UISaveLoadManager::Function9911b0 the entry list and batch size step, after UISaveLoadManager::SetEntryList in the solved unit skyrim/interface/UISaveLoadManager_990d80.cpp
#include "UISaveLoadManager_9911b0.h"

// guess: script callback that picks the character whose saves are listed and refreshes the entry list.
// The first parameter is the caller's object, which this body never reads.
void UISaveLoadManager::Function9911b0(void*, const FxDelegateArgs& callArgs)
{
    g_uiSaveLoadManager31e0140->unk58 = 0;

    const double characterID = callArgs._args[0]._value.number;
    const double isModded = callArgs._args[1]._value.number;
    BGSSaveLoadManager::CharacterKey key;
    key.characterID = static_cast<std::uint32_t>(characterID);
    key.isModded = static_cast<std::uint32_t>(isModded);
    g_saveLoadManager3223e60->sub_140588740(key);

    // The step of the merged UISaveLoadManager::SetEntryList, which finds its two values at other places of the list.
    const double batch = callArgs._args[4]._value.number;
    UISaveLoadManager* manager = g_uiSaveLoadManager31e0140;
    manager->entryList = callArgs._args[3];
    manager->batchSize = static_cast<std::uint8_t>(batch);

    if (BSWin32SaveDataSystemUtility::GetSingleton()->Function159aca0()) {
        Function116ec00(g_uiSaveLoadManager31e0140->menuName, nullptr, UI_MESSAGE_TYPE::kHide);
    }
}
