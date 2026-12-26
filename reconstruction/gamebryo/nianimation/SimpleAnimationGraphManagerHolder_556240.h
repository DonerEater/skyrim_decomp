// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// TableStoreLeaf553600: declared and labelled in the included unmapped/leaves/TableStoreLeaf553600.h
// SimpleAnimationGraphManagerHolder_556240, RefCounted_556240, RefPointer_556240, LoadingTask_556240: GUESS(low) STANDIN
// Reset, Function554b40, refCount, unk0C, ptr, unk08, unk10, unk2C8, a_milliseconds: GUESS(low)
// Sleep: Windows API name
#pragma once

#include <cstdint>
#include <intrin.h>

#include "unmapped/leaves/TableStoreLeaf553600.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// A shared object deleted through its virtual destructor when its count reaches zero.
class RefCounted_556240
{
public:
    virtual ~RefCounted_556240();

    long refCount;       // 08
    std::uint32_t unk0C;  // 0C
};

// Holds one counted reference.
template <class T>
class RefPointer_556240
{
public:
    ~RefPointer_556240()
    {
        T* held = ptr;
        if (held) {
            // Counts change atomically across engine threads.
            long count = _InterlockedDecrement(&held->refCount);
            if (count == 0) {
                delete held;
            }
        }
    }

    // Gives the reference back early.
    void Reset()
    {
        T* held = ptr;
        if (held) {
            ptr = nullptr;
            // Counts change atomically across engine threads.
            long count = _InterlockedDecrement(&held->refCount);
            if (count == 0) {
                delete held;
            }
        }
    }

    T* ptr;  // 00
};

// A shared task object whose progress value the holder waits on.
class LoadingTask_556240 : public RefCounted_556240
{
public:
    void Function554b40();  // callee at 0x554b40

    std::uint8_t unk10[0x2B8];  // 10
    std::int32_t unk2C8;        // 2C8
};

class SimpleAnimationGraphManagerHolder_556240 : public TableStoreLeaf553600
{
public:
    ~SimpleAnimationGraphManagerHolder_556240() override;  // compared: 0x556240

    RefPointer_556240<RefCounted_556240> unk08;   // 08
    RefPointer_556240<LoadingTask_556240> unk10;  // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder_556240) == 0x18, "holder size");
