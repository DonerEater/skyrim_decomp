// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BoundVariablesCollector_adbf40::CollectBindable, BoundVariablesCollector_adbf40: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// CollectBindable, hkbBindable_adbf40, hkbVariableBindingSet_adbf40, Binding_adbf40, hkPointerMap_adbf40, Insert, kVariable, a_bindable, a_heap, a_key, a_value, bindings, size, capacityAndFlags, bindingSet, variables, unknown00, memberPath, memberClass, offsetInObject, arrayIndex, rootVariableIndex, variableIndex, bitIndex, bindingType, memberType, variableType, flags: GUESS(low); records every variable a bindable object is bound to
// ArrayHeap, ArrayHeap::BlockFree, g_arrayHeap: GUESS(low); the physics library heap declared in LocalPointerArray_1b2b10.h
#pragma once

#include "LocalPointerArray_1b2b10.h"

#include <cstdint>

// Partial view of the pointer keyed map: inserting. No data members: partial view of the map.
class hkPointerMap_adbf40 {
public:
    void Insert(ArrayHeap& a_heap, std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xaa6a60
};

struct Binding_adbf40 {
    const char* memberPath;       // 00
    const void* memberClass;      // 08
    int offsetInObject;           // 10
    int arrayIndex;               // 14
    int rootVariableIndex;        // 18
    int variableIndex;            // 1C
    signed char bitIndex;         // 20
    signed char bindingType;      // 21
    unsigned char memberType;     // 22
    signed char variableType;     // 23
    signed char flags;            // 24
};

// Partial view of hkbVariableBindingSet: its array of bindings; the real class goes on to 0x28.
struct hkbVariableBindingSet_adbf40 {
    std::uint64_t unknown00[2];  // 00
    Binding_adbf40* bindings;    // 10
    int size;                    // 18
    int capacityAndFlags;        // 1C
};

// Partial view of hkbBindable: its binding set; the real class goes on to 0x30.
struct hkbBindable_adbf40 {
    std::uint64_t unknown00[2];                  // 00
    hkbVariableBindingSet_adbf40* bindingSet;    // 10
};

// Gathers the indices of the variables that bindable objects use.
class BoundVariablesCollector_adbf40 {
public:
    static constexpr int kVariable = 0;

    virtual void CollectBindable(hkbBindable_adbf40* a_bindable);  // compared: 0xadbf40

    hkPointerMap_adbf40* variables;  // 08
};
