// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB layout and sibling declarations through the included header).
// Code origin: written from the pinned image listing; the way the result is returned follows hkDataObjectNative::hasMember (reconstruction/bshavok/hkDataObjectNative_c65940.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMoppCode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a guess for the first argument, whose use in the callee fits the code array of that class
// Functionb8db40, Machineb95510, Machineb95510::Functionb95510, Machineb95510::unk00, hkBool32, machine, a_code, a_arg2, a_arg3, a_arg4: GUESS(low) STANDIN; the callee has no name in CrashLogger
// hkBool, operator bool: from bshavok/hkBool.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkBool.h"

class hkpMoppCode;

// A boolean in 32 bits.
using hkBool32 = std::int32_t;

// guess: the working state of one query; the callee fills it in, so it has no constructor.
class alignas(16) Machineb95510
{
public:
    // guess: runs the query on the code and tells whether anything was found.
    hkBool Functionb95510(const hkpMoppCode* a_code, const void* a_arg2, const void* a_arg3, const void* a_arg4);  // callee at 0xb95510

    std::uint8_t unk00[0x60];  // 00
};
static_assert(sizeof(Machineb95510) == 0x60, "Machineb95510 size");

// Runs one query with a working state of its own.
hkBool32 Functionb8db40(const hkpMoppCode* a_code, const void* a_arg2, const void* a_arg3, const void* a_arg4);  // compared: 0xb8db40
