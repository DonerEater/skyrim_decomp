// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa564c0 AddRefItem
// CI hash: 0xa564c0 ?AddRefItem@@YAXPEAVTESObjectREFR@@0_NIPEAVVM@@@Z
// Adapted bodies: AddRefItem, from momusdigital/f4_decomp
// src/f4staging/f4blk_1413f0000_b_f4.cpp, revision ac7151ed, CC0-1.0.
#include "TESObjectREFR_a564c0.h"

#include <cstdio>

// Puts one placed reference into a container, out of the one it was in; the player is told unless it is silent.
void AddRefItem(TESObjectREFR* a_target, TESObjectREFR* a_item, bool a_silent, std::uint32_t a_stackID, VM* a_vm)
{
    if (GetContainer2e8660(a_target)) {
        if (CanContainerHold1e0bf0(a_item->baseObject->formType)) {
            ObjectRefHandle handle;
            a_item->extraList.GetReferenceHandle(&handle);
            const ObjectRefPtr container(handle);
            if (container.get() != a_target) {
                bool removed = false;
                if (container) {
                    InventoryChanges* const changes = GetInventoryChanges22b2c0(container.get());
                    removed = changes && changes->RemoveReference230cc0(a_item, a_target, false);
                }
                if (!removed) {
                    if (container && a_item->HasFlag(TESForm::kDeleted)) {
                        char                text[1024];
                        const std::uint32_t formID = container->formID;
                        sprintf_s(text, sizeof(text), kText19aab88, container->GetFormEditorID(), formID);
                        WritePapyrusLog(a_item, text, a_vm, a_stackID, Severity::kWarning);
                        ObjectRefHandle none;
                        none.handle = g_invalidHandle219e55c;
                        GetCounts(a_item).SetReferenceHandle161750(none);
                        a_item->SetDelete(false);
                    }
                    MarkAsPickedUp2f38a0(a_item);
                    AddReferenceItem2e7b60(a_target, a_item, GetCounts(a_item).GetCount1648f0(), true, false);
                }
                if (a_target == g_player31df300 && !a_silent) {
                    const std::int32_t    count = GetCounts(a_item).GetCount1648f0();
                    TESBoundObject* const object = a_item->baseObject;
                    ShowInventoryChange935d60(object, count, true, true, GetDisplayFullName2f08d0(a_item));
                } else if (container && container.get() == g_player31df300) {
                    const std::int32_t    count = GetCounts(a_item).GetCount1648f0();
                    TESBoundObject* const object = a_item->baseObject;
                    ShowInventoryChange935d60(object, count, false, true, GetDisplayFullName2f08d0(a_item));
                }
                SendInventoryUpdate98dea0(a_target, nullptr);
            }
        } else {
            WritePapyrusLog(a_item, kText19aabc0, a_vm, a_stackID, Severity::kError);
        }
    } else {
        WritePapyrusLog(a_target, kText19aaaf8, a_vm, a_stackID, Severity::kError);
    }
}
