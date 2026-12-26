// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SharedRef15e1fb0, ReleaseRef15e1fb0, g_first14369ae30, g_second14369ae20, Function15e1fb0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <utility>

extern "C" void ReleaseRef15e1fb0(void* a_control);  // 0x10bd30

struct SharedRef15e1fb0
{
    // Constructs an empty shared reference.
    SharedRef15e1fb0() : ptr(nullptr), rep(nullptr) {}
    // Releases the control block if non-null.
    ~SharedRef15e1fb0()
    {
        if (rep) {
            ReleaseRef15e1fb0(rep);
        }
    }

    // Swaps ownership with another shared reference.
    void Swap(SharedRef15e1fb0& a_other)
    {
        std::swap(ptr, a_other.ptr);
        std::swap(rep, a_other.rep);
    }

    // Releases the held control block after clearing both pointers.
    void Reset()
    {
        SharedRef15e1fb0().Swap(*this);
    }

    void* ptr;  // 00
    void* rep;  // 08
};

extern SharedRef15e1fb0 g_first14369ae30;
extern SharedRef15e1fb0 g_second14369ae20;

void Function15e1fb0();  // compared: 0x15e1fb0
