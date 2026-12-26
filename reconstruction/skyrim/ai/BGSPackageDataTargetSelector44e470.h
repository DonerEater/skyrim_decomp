// Source exposure: mixed (the pinned image listing and its virtual tables; CrashLogger names; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataTargetSelector44e470: GUESS(low) STANDIN; partial view of BGSPackageDataTargetSelector, a name in the executable's run-time type information and in the CrashLogger table; the bases are left out
// LoadTarget, a_file, target, unk08: GUESS(low) STANDIN
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "PackageTarget44e470.h"

// Package data that holds a target selector.
class BGSPackageDataTargetSelector44e470
{
public:
    virtual ~BGSPackageDataTargetSelector44e470();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void LoadTarget(TESFile44e470* a_file);  // 0D

private:
    std::uint64_t        unk08;   // 08
    PackageTarget44e470* target;  // 10
};
