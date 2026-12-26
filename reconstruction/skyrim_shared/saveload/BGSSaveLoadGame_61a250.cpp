// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x61a250 BGSSaveLoadGame::HandleUnrevertibleChanges
// CI hash: 0x61a250 ?HandleUnrevertibleChanges@BGSSaveLoadGame@@QEAA_NAEAPEAVTESForm@@UBGSChangeFlags@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_0_o2.cpp:243
// Adapted bodies: the steps of HandleUnrevertibleChanges, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_0_o2.cpp:243 (CC0-1.0)
#include "BGSSaveLoadGame_61a250.h"

#include <cstring>

extern FormTypeEntry gFormTypeTable[0x8A];          // data at 0x2078218
extern PlayerCharacter* g_player3230778;            // data at 0x3230778
extern TESDataHandler* g_dataHandler219ded8;        // data at 0x219ded8
extern bool g_editorIDQueryBusy21a3788;             // data at 0x21a3788
extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c
extern const char g_format1908610[];                // data at 0x1908610

void CreateRefHandle(std::uint32_t& a_out, Actor* a_actor);  // callee at 0x17e4b0

// How long the editor name of a form is; zero without one.
inline std::uint32_t GetFormEditorIDLength(const TESForm* a_form)
{
    std::uint32_t length = 0;
    if (!g_editorIDQueryBusy21a3788) {
        g_editorIDQueryBusy21a3788 = true;
        const char* const text = a_form->GetFormEditorID();
        g_editorIDQueryBusy21a3788 = false;
        if (text) {
            length = static_cast<std::uint32_t>(std::strlen(text));
        }
    }
    return length;
}

// The handle of an actor; the null handle when nothing refers to it any more.
struct ActorHandle
{
    explicit ActorHandle(Actor* a_actor)
    {
        if ((a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
            handle = g_invalidHandle219e55c;
        } else {
            CreateRefHandle(handle, a_actor);
        }
    }

    std::uint32_t handle;  // 00
};

// Remembers a living actor, whose package locations are set up again after loading.
inline void BGSSaveLoadGame::QueueInitPackageLocations(Actor* apActor)
{
    if (apActor->GetActorBase()->actorValueOwner.GetActorValue(ActorValue::kHealth) > 0.0F) {
        const std::uint32_t uiFormID = apActor->formID;
        queuedInitPackageLocations.table.Insert(uiFormID, ActorHandle(apActor).handle);
    }
}

// Deals with changes that Revert cannot take back. True when nothing is left to do; a reference that is deleted sets arpForm to null.
bool BGSSaveLoadGame::HandleUnrevertibleChanges(TESForm*& arpForm, BGSChangeFlags aChanges, bool abRevertOnly)
{
    if (arpForm == g_player3230778) {
        return true;
    }
    TESObjectREFR* const pRef = const_cast<TESObjectREFR*>(arpForm->AsReference2());
    if (pRef && (aChanges.bits & kMovedChanges) != 0) {
        if (g_dataHandler219ded8->IsTemporaryFormID(arpForm->formID) || pRef->MoveToEditorLocation(nullptr, false)) {
            aChanges.bits &= ~kMovedChanges;
            Actor* const pActor = pRef->formType == kActorCharacter ? static_cast<Actor*>(pRef) : nullptr;
            if (aChanges.bits == 0 && pActor) {
                QueueInitPackageLocations(pActor);
            }
        } else if (abRevertOnly && !pRef->IsPersistent()) {
            DeleteForm(pRef);
            arpForm = nullptr;
        } else {
            const char* const pName = GetFormEditorIDLength(pRef) ? pRef->GetFormEditorID() : pRef->GetReferenceName();
            LogLoadGameError(g_format1908610, pName, pRef->formID,
                gFormTypeTable[static_cast<std::uint8_t>(pRef->objectReference->formType)].name, aChanges.bits);
        }
    }
    if (aChanges.bits == 0) {
        return true;
    }
    return false;
}
