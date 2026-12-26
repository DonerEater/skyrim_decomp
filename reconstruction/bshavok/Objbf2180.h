// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objbf2180, Entrybf2180: STANDIN GUESS(low); the owner is not identified, CrashLogger gives the next functions to hkaSkeleton, whose merged partial views end before these members
// Functionbf2180, Functionbf2300, Functionbf2530: GUESS(low); placeholders named by address
// unk00, unk08, entries, transforms, a_target, a_source, entryCount, i: GUESS(low)
// hkArray: from bshavok/hkArray.h; Transformbf06e0: from bshavok/FreeFunction_bf06e0.h; hkVector4f: from bshavok/hkMatrix3f_aab170.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_bf06e0.h"
#include "hkArray.h"

// An entry of 16 bytes with a flag; the first eight bytes are not read here.
struct Entrybf2180
{
    std::uint64_t unk00;  // 00
    bool          unk08;  // 08
};
static_assert(offsetof(Entrybf2180, unk08) == 0x08, "Entrybf2180::unk08 offset");
static_assert(sizeof(Entrybf2180) == 0x10, "Entrybf2180 size");

// Partial view: a list of flagged entries and a list of transforms with the same indices.
class Objbf2180
{
public:
    // For every flagged entry, copies the first vector of the object's own transform to the target.
    void Functionbf2180(Transformbf06e0* a_target) const;  // compared: 0xbf2180

    // For every flagged entry, copies the first vector of the source transform to the target.
    void Functionbf2300(const Transformbf06e0* a_source, Transformbf06e0* a_target) const;  // compared: 0xbf2300

    // Clears the flag of every entry.
    void Functionbf2530();  // compared: 0xbf2530

    std::uint8_t             unk00[0x28];  // 00
    hkArray<Entrybf2180>     entries;      // 28
    hkArray<Transformbf06e0> transforms;   // 38
};
static_assert(offsetof(Objbf2180, entries) == 0x28, "Objbf2180::entries offset");
static_assert(offsetof(Objbf2180, transforms) == 0x38, "Objbf2180::transforms offset");
