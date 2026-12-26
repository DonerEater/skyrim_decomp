// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj_9c01e0, AddRefObj_9c01e0, ReleaseObj_9c01e0, ObjPtr_9c01e0, ObjPtr_9c01e0::~ObjPtr_9c01e0, ObjPtr_9c01e0::operator=, ObjPtr_9c01e0::ptr, Ref_9c01e0, Ref_9c01e0::count, ReleaseRef_9c01e0, RefPtr_9c01e0, RefPtr_9c01e0::~RefPtr_9c01e0, RefPtr_9c01e0::operator=, RefPtr_9c01e0::ptr, Payload_9c01e0, Payload_9c01e0::Payload_9c01e0, Payload_9c01e0::obj00, Payload_9c01e0::ref08, Payload_9c01e0::ref10, Variant_9c01e0, Variant_9c01e0::Function9c01e0, Variant_9c01e0::tag, Variant_9c01e0::payload, Variant_9c01e0::raw, a_obj, a_ref, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

struct Obj_9c01e0;

void AddRefObj_9c01e0(Obj_9c01e0* a_obj);
void ReleaseObj_9c01e0(Obj_9c01e0* a_obj);

struct ObjPtr_9c01e0
{
    ~ObjPtr_9c01e0();

    ObjPtr_9c01e0& operator=(const ObjPtr_9c01e0& a_other)
    {
        Obj_9c01e0* const next = a_other.ptr;
        Obj_9c01e0* const prev = ptr;
        if (next != prev) {
            if (next) {
                AddRefObj_9c01e0(next);
            }
            ptr = next;
            ReleaseObj_9c01e0(prev);
        }
        return *this;
    }

    Obj_9c01e0* ptr;  // 00
};

struct Ref_9c01e0
{
    long count;  // 00
};

void ReleaseRef_9c01e0(Ref_9c01e0* a_ref);

struct RefPtr_9c01e0
{
    ~RefPtr_9c01e0()
    {
        ReleaseRef_9c01e0(ptr);
    }

    RefPtr_9c01e0& operator=(const RefPtr_9c01e0& a_other)
    {
        Ref_9c01e0* const next = a_other.ptr;
        Ref_9c01e0* const prev = ptr;
        if (next != prev) {
            if (next) {
                _InterlockedIncrement(&next->count);  // atomically add one reference
            }
            ptr = next;
            ReleaseRef_9c01e0(prev);
        }
        return *this;
    }

    Ref_9c01e0* ptr;  // 00
};

struct Payload_9c01e0
{
    Payload_9c01e0(const Payload_9c01e0& a_other);

    ObjPtr_9c01e0 obj00;  // 00
    RefPtr_9c01e0 ref08;  // 08
    RefPtr_9c01e0 ref10;  // 10
};
static_assert(sizeof(Payload_9c01e0) == 0x18, "Payload_9c01e0 size");

struct Variant_9c01e0
{
    Variant_9c01e0& Function9c01e0(const Variant_9c01e0& a_other);  // compared: 0x9c01e0

    std::uint32_t tag;  // 00
    union
    {
        Payload_9c01e0 payload;  // 08
        std::uint64_t  raw;      // 08
    };
};
static_assert(offsetof(Variant_9c01e0, payload) == 0x08, "Variant_9c01e0::payload offset");
