// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Owner674750::Function674750.
// Owner674750::Function674750: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// result, typed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// GetTypedBase, item, base, formType, row: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here or with an address added here; the places of item and row were read from the pinned image
// Owner674750, Item_674750, BaseObject_674750: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word is the sibling's, not known as a class of the engine
// Function7235c0, Function6e9ab0, g_table_20b7dc0, unk00, unk20, unk25, unk26, unk28: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// What the code uses of BaseObject: formType and row; the unknown members only keep the places.
struct BaseObject_674750
{
    std::uint64_t unk00[4];   // 00
    std::uint32_t unk20;      // 20
    std::uint8_t  formType;   // 24
    std::uint8_t  unk25;      // 25
    std::uint16_t unk26;      // 26
    std::uint64_t unk28[22];  // 28
    std::int32_t  row;        // D8
};

// What the code uses of Item: base; the unknown members only keep the places.
struct Item_674750
{
    // Returns the item's base object when it is of the form type read here, otherwise nothing.
    BaseObject_674750* GetTypedBase() const
    {
        BaseObject_674750* typed = base;
        if (!(base && base->formType == 3)) {
            typed = nullptr;
        }
        return typed;
    }

    std::uint64_t      unk00[4];  // 00
    BaseObject_674750* base;      // 20
};

// What the code uses of Owner: item; the unknown members only keep the places.
struct Owner674750
{
    bool Function674750();

    std::uint64_t unk00[31];  // 00
    Item_674750*  item;       // F8
};

extern std::int32_t* g_table_20b7dc0[];  // address 0x20b7dc0

bool Function7235c0(Item_674750* item);  // callee at 0x7235c0
std::int32_t Function6e9ab0(Item_674750* item);  // callee at 0x6e9ab0
