// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ObjA_8e5330, PtrA_8e5330, ObjB_8e5330, PtrB_8e5330, Owner_8e5330, CopyBase_11cbb10, Function8e5330, refCount00, unk04, ptr00, refCount08, unk00, f100, f104, f108, unk10C, ptr110, ptr118: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct ObjA_8e5330
{
    ~ObjA_8e5330();  // callee: 0x11d7300

    long         refCount00;
    std::uint8_t unk04[0xAC];
};
static_assert(sizeof(ObjA_8e5330) == 0xB0, "ObjA_8e5330 size");

struct PtrA_8e5330
{
    // Atomically retains the new ObjA_8e5330 target and releases any previous target.
    PtrA_8e5330& operator=(const PtrA_8e5330& a_rhs)
    {
        ObjA_8e5330* const next = a_rhs.ptr00;
        ObjA_8e5330* const prev = ptr00;
        if (next != prev) {
            if (next != nullptr) {
                // Atomic refcount increment on shared object.
                _InterlockedIncrement(&next->refCount00);
            }
            ptr00 = next;
            if (prev != nullptr) {
                // Atomic refcount decrement; delete when last reference drops.
                if (_InterlockedDecrement(&prev->refCount00) == 0) {
                    delete prev;
                }
            }
        }
        return *this;
    }

    ObjA_8e5330* ptr00;
};
static_assert(sizeof(PtrA_8e5330) == 0x8, "PtrA_8e5330 size");

struct ObjB_8e5330
{
    virtual ~ObjB_8e5330();

    long refCount08;
};
static_assert(offsetof(ObjB_8e5330, refCount08) == 0x8, "ObjB_8e5330::refCount08");

struct PtrB_8e5330
{
    // Atomically retains the new ObjB_8e5330 target and releases any previous target.
    PtrB_8e5330& operator=(const PtrB_8e5330& a_rhs)
    {
        ObjB_8e5330* const next = a_rhs.ptr00;
        ObjB_8e5330* const prev = ptr00;
        if (next != prev) {
            if (next != nullptr) {
                // Atomic refcount increment on shared object.
                _InterlockedIncrement(&next->refCount08);
            }
            ptr00 = next;
            if (prev != nullptr) {
                // Atomic refcount decrement; delete when last reference drops.
                if (_InterlockedDecrement(&prev->refCount08) == 0) {
                    delete prev;
                }
            }
        }
        return *this;
    }

    ObjB_8e5330* ptr00;
};
static_assert(sizeof(PtrB_8e5330) == 0x8, "PtrB_8e5330 size");

struct Owner_8e5330
{
    std::uint8_t  unk00[0x100];
    std::uint32_t f100;
    std::uint32_t f104;
    std::uint32_t f108;
    std::uint8_t  unk10C[0x4];
    PtrA_8e5330   ptr110;
    PtrB_8e5330   ptr118;
};
static_assert(offsetof(Owner_8e5330, f100) == 0x100, "Owner_8e5330::f100");
static_assert(offsetof(Owner_8e5330, f104) == 0x104, "Owner_8e5330::f104");
static_assert(offsetof(Owner_8e5330, f108) == 0x108, "Owner_8e5330::f108");
static_assert(offsetof(Owner_8e5330, ptr110) == 0x110, "Owner_8e5330::ptr110");
static_assert(offsetof(Owner_8e5330, ptr118) == 0x118, "Owner_8e5330::ptr118");

void CopyBase_11cbb10(const Owner_8e5330* a_src, Owner_8e5330* a_dst);  // callee: 0x11cbb10

void Function8e5330(const Owner_8e5330* a_src, Owner_8e5330* a_dst);  // compared: 0x8e5330
