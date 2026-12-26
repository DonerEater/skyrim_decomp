// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and CommonLibSSE-NG declarations, also through hkAabb.h, hkHeapArray_b96a60.h and hkbAnimationBindingWithTriggers_af9940.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRemoveTerminalsMoppModifier2, hkpRemoveTerminalsMoppModifier, hkpMoppModifier: EXE_RTTI; the slots after the destructor are not declared
// a_code, a_keys, unk18, unk28, keys, everything, code, kFarAway: GUESS(low)
// hkAabb, min, max: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared by hkAabb.h
// hkpMoppCode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkAabb.h"
#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkbAnimationBindingWithTriggers_af9940.h"

class hkpMoppCode;

class hkpMoppModifier
{
public:
    virtual ~hkpMoppModifier();  // 00
};

class hkpRemoveTerminalsMoppModifier : public hkReferencedObject, public hkpMoppModifier
{
public:
    hkpRemoveTerminalsMoppModifier() : unk28(nullptr) {}
    ~hkpRemoveTerminalsMoppModifier() override;

    hkHeapArray<std::uint32_t> unk18;  // 18
    void*                      unk28;  // 28
};
static_assert(offsetof(hkpRemoveTerminalsMoppModifier, unk18) == 0x18, "unk18 offset");

class hkpRemoveTerminalsMoppModifier2 : public hkpRemoveTerminalsMoppModifier
{
public:
    hkpRemoveTerminalsMoppModifier2(const hkpMoppCode* a_code, const hkArray<std::uint32_t>* a_keys);
    ~hkpRemoveTerminalsMoppModifier2() override;

    const hkArray<std::uint32_t>* keys;  // 30
};
static_assert(sizeof(hkpRemoveTerminalsMoppModifier2) == 0x38, "hkpRemoveTerminalsMoppModifier2 size");

// Half the edge of a box that holds every mesh.
constexpr float kFarAway = 1e10f;
