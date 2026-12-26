// Source exposure: mixed (the pinned image listing and its virtual tables; CrashLogger names; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataRef453f60: GUESS(low) STANDIN; partial view of BGSPackageDataRef, a name in the executable's run-time type information and in the CrashLogger table; the bases are left out
// LoadTarget, a_file, target, unk08, unk10: GUESS(low) STANDIN
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "PackageTarget44e470.h"

// Package data that holds a target.
class BGSPackageDataRef453f60
{
public:
    virtual ~BGSPackageDataRef453f60();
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
    virtual void LoadTarget(TESFile44e470* a_file);  // 0C

private:
    std::uint64_t        unk08;   // 08
    std::uint64_t        unk10;   // 10
    PackageTarget44e470* target;  // 18
};
