// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormQueryVisitor2974b0, Visit, Callback, callback, context, count, form, reference, type, a_context, a_entry, a_query, a_reference, unk08, unk1B: GUESS(low)
// TESForm, TESForm::formType, TESObjectREFR, InventoryEntryData, InventoryEntryData::object: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the parts the code needs
// GetCountDelta: GUESS(low); as in the merged CombatInventory824850.h
// ObjectRefHandle, RefrPointer17ebe0: GUESS(low)
// BSPointerHandle, BSPointerHandleSmartPointer, BSHandleRefObject, HandleManager17ebe0: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// The changes of one kind of item in an inventory.
class InventoryEntryData
{
public:
    std::int32_t GetCountDelta();  // callee at 0x228e80

    TESForm* object;  // 00
};

// Looks at the entries of an inventory for a form, or for forms of a type.
class FormQueryVisitor2974b0
{
public:
    using Callback = bool (*)(TESObjectREFR* a_reference, InventoryEntryData* a_entry, void* a_context);

    // Gives an entry that fits to the callback and returns its answer.
    static bool Visit(InventoryEntryData* a_entry, FormQueryVisitor2974b0* a_query);  // compared: 0x2974b0

    std::uint32_t   type;       // 00
    TESForm*        form;       // 08
    void*           context;    // 10
    ObjectRefHandle reference;  // 18
    Callback        callback;   // 20
    std::uint32_t   count;      // 28
};
static_assert(offsetof(FormQueryVisitor2974b0, count) == 0x28, "FormQueryVisitor2974b0::count offset");
