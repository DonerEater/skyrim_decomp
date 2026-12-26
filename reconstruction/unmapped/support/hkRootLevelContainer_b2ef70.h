// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; declarations of bshavok/hkRefVariant_bfab20.h and bshavok/hkStaticClassNameRegistry_b323f0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// hkRootLevelContainer_b2ef70::findObjectByType, hkRootLevelContainer_b2ef70: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// NamedVariant_b2ef70, name, className, variant, getTypeName, holds, namedVariants, numNamedVariants, i, typeName, prevObject: GUESS(low)
// hkRefVariant, getClass, object: from bshavok/hkRefVariant_bfab20.h, labelled there
// hkClass, GetName, hkString, strCmp: from bshavok/hkStaticClassNameRegistry_b323f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkRefVariant_bfab20.h"
#include "../../bshavok/hkStaticClassNameRegistry_b323f0.h"

// One object of the container with the name it was stored under.
struct NamedVariant_b2ef70
{
    // The name of the object's class: from the class when there is one, else the stored name.
    // guess: the low bit of a text pointer is a tag; it is cleared here.
    const char* getTypeName()
    {
        if (variant.getClass()) {
            // The class getter returns a generic pointer.
            return static_cast<const hkClass*>(variant.getClass())->GetName();
        }
        // RULE-EXCEPTION: R19, the low bit of the pointer is cleared, which takes the pointer as a number; guess: the bit is a flag of the string type.
        return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(className) & ~std::uintptr_t{ 1 });
    }

    // True when this is the entry of the object.
    bool holds(const void* object) const { return variant.object == object; }

    const char*  name;       // 00
    const char*  className;  // 08
    hkRefVariant variant;    // 10
};
static_assert(sizeof(NamedVariant_b2ef70) == 0x18, "NamedVariant_b2ef70 size");

// The top object of a loaded file: an array of named objects.
struct hkRootLevelContainer_b2ef70
{
    // The first object of the type after prevObject; from the start when prevObject is null.
    void* findObjectByType(const char* typeName, const void* prevObject) const;

    NamedVariant_b2ef70* namedVariants;     // 00
    int                  numNamedVariants;  // 08
};
