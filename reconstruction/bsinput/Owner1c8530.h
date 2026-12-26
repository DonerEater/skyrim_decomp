// Source exposure: mixed (the pinned image listing; the image's run-time type names; the exemplar saw CrashLogger PDB names, none used here).
// Code origin: adapted from this project's reconstruction of 0x1598ef0 (bsinput/BSWin32SystemUtility_1598ef0), names replaced by placeholders; the table of objects is original, from the pinned image listing.
// Adapted bodies: Owner1c8530::Function1c8530 from 0x1598ef0.
// SPDX-License-Identifier: CC0-1.0
// TESForm: EXE_RTTI; the class name as the image's type descriptor gives it
// Function1c8530, Owner1c8530: GUESS(low) STANDIN
// unk08, kObjectCount, objects, objectInit, GetObject, a_index: GUESS(low) STANDIN
// Slot01, Slot02, Slot03, Slot04: GUESS(low) STANDIN; only the fourth is called, by slot
#pragma once
#include "BSWin32SystemUtility_1598ef0.h"

class TESForm;

class Owner1c8530
{
public:
    // How many default objects there are.
    static constexpr std::uint32_t kObjectCount = 0x174;

    Owner1c8530();
    virtual ~Owner1c8530();
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04

    // Returns a function-local static instance, built on first use.
    static Owner1c8530* Function1c8530();

    // Gives the default object at a place of the table, or nothing when its place is not marked as set.
    // The unit that uses it defines it (skyrim/interface/ConstructibleObjectMenu_9194a0.h).
    static TESForm* GetObject(std::uint32_t a_index);

    // 08
    std::uint8_t unk08[0x18];
    // 20
    TESForm* objects[kObjectCount];
    // BC0
    bool objectInit[kObjectCount];
};

static_assert(0xD38 == sizeof(Owner1c8530), "size of the static instance");
