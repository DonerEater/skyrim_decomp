// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormGroups296650, FormGroup295d80, Add, GetGroup, IsInventoryFormType, a_reference, a_type, capacity, connectedDoors, context, entries, group, inventoryItems, kDoor, kMemoryContext, lock, lockCount, sentinel, type, unk00, unk08, unk10, unk20, unk38, unk80: GUESS(low)
// TESForm, TESForm::formType, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the parts the code needs
// TESObjectREFR::baseObject, DoorTeleportData, GetTeleportData: GUESS(low); as in the merged TESObjectREFR.h
// AutoMemContext: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

struct DoorTeleportData;

class TESForm
{
public:
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

class TESObjectREFR
{
public:
    DoorTeleportData* GetTeleportData();  // callee at 0x301090

    std::uint8_t unk00[0x40];  // 00
    TESForm*     baseObject;   // 40
};
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "TESObjectREFR::baseObject offset");

bool IsInventoryFormType(std::uint8_t a_type);  // callee at 0x1e0bf0

// A set of references that belong together, with its lock.
class FormGroup295d80
{
public:
    void Add(TESObjectREFR* a_reference);  // callee at 0x295d80

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint64_t unk10;      // 10
    void*         sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         entries;    // 28
    std::uint32_t lock;       // 30
    std::uint32_t lockCount;  // 34
    std::uint64_t unk38;      // 38
};
static_assert(sizeof(FormGroup295d80) == 0x40, "FormGroup295d80 size");

// The groups of references by the type of their form; the merged Owner2967b0_2967b0.h has the same object.
class FormGroups296650
{
public:
    FormGroup295d80* GetGroup(std::uint32_t a_type);  // callee at 0x2967b0

    // Adds a reference to the groups it belongs to.
    void Add(TESObjectREFR* a_reference);  // compared: 0x296650

    FormGroup295d80 unk00;            // 000
    FormGroup295d80 inventoryItems;   // 040
    FormGroup295d80 unk80[4];         // 080
    FormGroup295d80 connectedDoors;   // 180
};
static_assert(offsetof(FormGroups296650, connectedDoors) == 0x180, "FormGroups296650::connectedDoors offset");
