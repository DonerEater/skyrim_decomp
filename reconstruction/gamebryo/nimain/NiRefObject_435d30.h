// Source exposure: mixed (community declarations; the image's run-time type information; sibling sources, found by the origin check only; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the counting helpers, which follow the merged gamebryo/nimain/NiPointer.h
// Adapted bodies: NiRefObject::IncRefCount and NiRefObject::DecRefCount follow the merged gamebryo/nimain/NiPointer.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiRefObject.h:49 resembles NiRefObject::IncRefCount (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f4.cpp:232 resembles NiRefObject::DecRefCount (found by the origin check; nothing was adapted from it; CC0-1.0)
// NiRefObject: EXE_RTTI
// NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the count is volatile there and plain here
// NiRefObject::unk0C, count: GUESS(low)
// The class stands here alone, without a smart pointer, so that a unit can use it next to any merged header that brings its own pointer class.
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
        // the count is shared across threads
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));  // volatile: the interlocked functions take a volatile long pointer
    }

    // Drops one holder; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));  // volatile: the interlocked functions take a volatile long pointer
        if (count == 0) {
            DeleteThis();
        }
    }

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");
