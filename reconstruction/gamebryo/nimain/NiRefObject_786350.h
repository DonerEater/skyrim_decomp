// Source exposure: mixed (community declarations; the image's run-time type information; sibling decompilations, only for bodies that resemble these; the pinned image listing).
// Code origin: declarations, except the counting helpers, which follow the merged gamebryo/nimain/NiPointer.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiRefObject::IncRefCount and NiRefObject::DecRefCount, from the merged gamebryo/nimain/NiPointer.h, which follows CommonLibSSE-NG (MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:525 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject: STANDIN EXE_RTTI; declared here because the merged gamebryo/nimain/NiPointer.h, which has the class too, brings a pointer class of the same name as the merged skyrim_shared/refs/BSPointerHandleLookup.h
// NiRefObject::DeleteThis, ::IncRefCount, ::DecRefCount, ::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the count is volatile there
// ms_totalObjects, NiRefObject::unk0C, remaining: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// An object that counts its holders and deletes itself after the last.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Adds one holder.
    void IncRefCount()
    {
        // the count is shared between threads
        _InterlockedIncrement(&_refCount);
    }

    // Drops one holder; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared between threads
        const long remaining = _InterlockedDecrement(&_refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // guess: the number of all live objects.
    static long ms_totalObjects;

    // volatile: declared so by CommonLibSSE-NG; changed only through the interlocked functions
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");
