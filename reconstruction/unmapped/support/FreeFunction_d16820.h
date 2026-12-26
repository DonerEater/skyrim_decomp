// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond16820, RefObjd16820, FuncRefd16820, ReleaseInternal, DecrementRef, IncrementRef, SetSub, unk00, refCount10, obj00, sub08, flags10, a_self, a_rhs, a_sub, a_weak: GUESS(low)
#pragma once

#include <cstdint>

struct RefObjd16820
{
    void ReleaseInternal();

    void DecrementRef()
    {
        if ((refCount10 & 0x3FFFFFFu) != 0) {
            --refCount10;
            ReleaseInternal();
        }
    }

    void IncrementRef()
    {
        refCount10 = (refCount10 + 1u) & 0x8FFFFFFFu;
    }

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t refCount10;  // 10
};

struct FuncRefd16820
{
    void SetSub(RefObjd16820* a_sub, std::uint8_t a_weak);

    RefObjd16820* obj00;   // 00
    RefObjd16820* sub08;   // 08
    std::uint8_t flags10;  // 10
};

void Functiond16820(FuncRefd16820* a_self, const FuncRefd16820* a_rhs);  // compared: 0xd16820
