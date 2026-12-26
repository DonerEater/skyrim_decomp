// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// name, parent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NodeSearch426590, FindParentWithName, a_lhs, a_object, a_rhs, object, singleton, text228, unk000, unk00, unk18, unk230: GUESS(low)
// FixedStrings, FixedStrings::FixedStrings, FixedStrings::~FixedStrings, GetSingleton: GUESS(low); named as in skyrim/magic/NonActorMagicCaster_5d91e0.h
// _stricmp: GUESS(low); the import at 0x17c91e8
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

class FixedStrings
{
public:
    FixedStrings();   // callee at 0x224be0
    ~FixedStrings();  // callee at 0x153a00

    // Returns the shared string table, built on first use.
    static FixedStrings* GetSingleton()
    {
        static FixedStrings singleton;
        return &singleton;
    }

    std::uint8_t unk000[0x228];  // 000
    const char*  text228;        // 228
    std::uint8_t unk230[0x3C0];  // 230
};
static_assert(sizeof(FixedStrings) == 0x5F0, "FixedStrings size");

class NiAVObject
{
public:
    std::uint8_t unk00[0x10];  // 00
    const char*  name;         // 10
    std::uint8_t unk18[0x18];  // 18
    NiAVObject*  parent;       // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

class NodeSearch426590
{
public:
    // Gives the first object, starting at a_object and going up through its parents, that has a certain fixed name, or null.
    NiAVObject* FindParentWithName(NiAVObject* a_object);  // compared: 0x426590
};
