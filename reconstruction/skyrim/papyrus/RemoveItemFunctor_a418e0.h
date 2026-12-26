// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the function body is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fd460.cpp:237
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::RemoveItemFunctor: EXE_RTTI; its vftable names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::RemoveItemFunctor::operator(): STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 01 of the functor base
// GarbageCollector, GarbageCollector::Add: CRASHLOGGER_PDB(59818@2026.10.24); GetDisplayName2f08d0 and GetFile1e5ae0 have the PDB names TESObjectREFR::GetDisplayFullName and TESForm::GetFile
// InventoryChanges: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::RemoveReference230cc0, GetInventoryChanges22b2c0, GetDisplayName2f08d0, ShowItemChange935d60, SendInventoryUpdate98dea0, GetFile1e5ae0, IsPersistent2e4ac0, RemoveItemsa5db60, g_garbageCollector219e5d0, RemoveReference, TESFile: GUESS(low)
// RemoveItemFunctor::target, RemoveItemFunctor::container, RemoveItemFunctor::formID, kText19aac38, kText19aac60, kText19aac88, kText19aacb0, local and parameter names: GUESS(low); CommonLibSSE-NG gives the name container to the handle at 10, here it is the one at 14
// RemoveItemFunctor::count, RemoveItemFunctor::silent, RemoveItemFunctor::vm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

extern const char kText19aac38[];
extern const char kText19aac60[];
extern const char kText19aac88[];
extern const char kText19aacb0[];

class TESFile;

class InventoryChanges
{
public:
    bool RemoveReference230cc0(TESObjectREFR* a_item, TESObjectREFR* a_destination, bool a_keep);  // compared callee: 0x230cc0
};

InventoryChanges* GetInventoryChanges22b2c0(TESObjectREFR* a_owner);                                                      // compared callee: 0x22b2c0
const char*       GetDisplayName2f08d0(TESObjectREFR* a_ref);                                                             // compared callee: 0x2f08d0
void              ShowItemChange935d60(TESForm* a_item, std::int32_t a_count, bool a_added, bool a_sound, const char* a_name);  // compared callee: 0x935d60
void              SendInventoryUpdate98dea0(TESObjectREFR* a_owner, TESForm* a_item);                                     // compared callee: 0x98dea0

class GarbageCollector
{
public:
    void Add(TESObjectREFR* a_ref, bool a_now);  // compared callee: 0x64dab0
};

extern GarbageCollector* g_garbageCollector219e5d0;

TESFile* GetFile1e5ae0(const TESForm* a_form, std::int32_t a_index);  // compared callee: 0x1e5ae0
bool     IsPersistent2e4ac0(const TESObjectREFR* a_ref);              // compared callee: 0x2e4ac0
void     RemoveItemsa5db60(TESObjectREFR* a_owner, TESForm* a_item, std::int32_t a_count, bool a_silent, TESObjectREFR* a_destination, std::uint32_t a_stackID, VM* a_vm);  // compared callee: 0xa5db60

namespace SkyrimScript
{
    // Moves items out of a reference, into another one or out of the game.
    class RemoveItemFunctor : public DelayFunctor
    {
    public:
        BSScript::Variable operator()() override;  // 01

        ObjectRefHandle     target;     // 10
        ObjectRefHandle     container;  // 14
        std::uint32_t       formID;     // 18
        std::int32_t        count;      // 1C
        bool                silent;     // 20
        BSTSmartPointer<VM> vm;         // 28
    };
    static_assert(offsetof(RemoveItemFunctor, target) == 0x10, "RemoveItemFunctor::target offset");
    static_assert(offsetof(RemoveItemFunctor, vm) == 0x28, "RemoveItemFunctor::vm offset");
}
