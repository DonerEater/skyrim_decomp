// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa418e0 SkyrimScript::RemoveItemFunctor::operator()
// CI hash: 0xa418e0 ??RRemoveItemFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// Adapted bodies: SkyrimScript::RemoveItemFunctor::operator(), from momusdigital/f4_decomp
// src/f4global/f4g_1413fd460.cpp, revision ac7151ed, CC0-1.0.
#include "RemoveItemFunctor_a418e0.h"

// Takes one reference out of the owner's inventory; one that no file or script holds on to is thrown away.
inline void RemoveReference(TESObjectREFR* a_owner, TESObjectREFR* a_item, bool a_silent, TESObjectREFR* a_destination, std::uint32_t a_stackID, VM* a_vm)
{
    InventoryChanges* const inventory = GetInventoryChanges22b2c0(a_owner);
    if (inventory && inventory->RemoveReference230cc0(a_item, a_destination, false)) {
        if (a_owner == g_player31df300 && !a_silent) {
            TESForm* const base = a_item->baseObject;
            ShowItemChange935d60(base, 1, false, true, GetDisplayName2f08d0(a_item));
        }
        if (!a_item->HasFlag(TESForm::kDeleted)) {
            if (a_item != g_player31df300) {
                a_item->SetDelete(true);
                if (!GetFile1e5ae0(a_item, 0) && !IsPersistent2e4ac0(a_item)) {
                    g_garbageCollector219e5d0->Add(a_item, true);
                }
            } else {
                a_vm->TraceStack(kText19aac88, a_stackID, Severity::kError);
            }
        }
    }
}

// Moves the items out of the owner, as one reference or as a number of plain items, and tells the menus.
BSScript::Variable SkyrimScript::RemoveItemFunctor::operator()()
{
    ObjectRefPtr owner(target);
    if (owner) {
        TESForm* const item = TESForm::LookupByID(formID);
        if (item) {
            ObjectRefPtr         destination(container);
            TESObjectREFR* const reference = item->AsReference2();
            if (reference) {
                if (count != 1) {
                    vm.ptr->TraceStack(kText19aacb0, stackID, Severity::kWarning);
                }
                RemoveReference(owner.get(), reference, silent, destination.get(), stackID, vm.ptr);
            } else {
                VM* const           machine = vm.ptr;
                const std::uint32_t stack = stackID;
                RemoveItemsa5db60(owner.get(), item, count, silent, destination.get(), stack, machine);
            }
        } else {
            vm.ptr->TraceStack(kText19aac38, stackID, Severity::kError);
        }
        SendInventoryUpdate98dea0(owner.get(), nullptr);
    } else {
        vm.ptr->TraceStack(kText19aac60, stackID, Severity::kError);
    }
    return BSScript::GetNoneVariable();
}
