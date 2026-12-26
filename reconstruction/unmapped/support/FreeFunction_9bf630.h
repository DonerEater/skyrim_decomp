// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Obj_9bf630, RefObj_9bf630, ObjPtr_9bf630, RefPtr_9bf630, Sub_9bf630, Value_9bf630, Entry_9bf630, Table_9bf630, IncObjRef_148eeb0, DecObjRef_385410, DecRefObj_630200, Function9bf630, refCount, ptr, ptr00, ptr08, ptr10, tag, raw, sub, key, value, next, unk00, capacity, unk08, sentinel, a_obj, a_rhs, a_other, a_table, a_entries, a_hash, a_key, a_out: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

struct Obj_9bf630;
struct ObjPtr_9bf630;
struct RefObj_9bf630;

void IncObjRef_148eeb0(Obj_9bf630* a_obj);     // external: 0x148eeb0
void DecObjRef_385410(Obj_9bf630* a_obj);      // external: 0x385410
void DecRefObj_630200(RefObj_9bf630* a_obj);   // external: 0x630200

struct RefObj_9bf630
{
    // volatile: updated atomically through interlocked intrinsics.
    volatile long refCount;  // 00
};
static_assert(sizeof(RefObj_9bf630) == 0x04, "RefObj_9bf630 size");

struct ObjPtr_9bf630
{
    ~ObjPtr_9bf630();  // external: 0x383b70

    ObjPtr_9bf630& operator=(const ObjPtr_9bf630& a_rhs)
    {
        Obj_9bf630* const next = a_rhs.ptr;
        Obj_9bf630* const prev = ptr;
        if (next != prev) {
            if (next != nullptr) {
                IncObjRef_148eeb0(next);
            }
            ptr = next;
            DecObjRef_385410(prev);
        }
        return *this;
    }

    Obj_9bf630* ptr;  // 00
};
static_assert(sizeof(ObjPtr_9bf630) == 0x08, "ObjPtr_9bf630 size");

struct RefPtr_9bf630
{
    ~RefPtr_9bf630()
    {
        DecRefObj_630200(ptr);
    }

    RefPtr_9bf630& operator=(const RefPtr_9bf630& a_rhs)
    {
        RefObj_9bf630* const next = a_rhs.ptr;
        RefObj_9bf630* const prev = ptr;
        if (next != prev) {
            if (next != nullptr) {
                // Atomic intrusive reference count increment across engine threads.
                _InterlockedIncrement(&next->refCount);
            }
            ptr = next;
            DecRefObj_630200(prev);
        }
        return *this;
    }

    RefObj_9bf630* ptr;  // 00
};
static_assert(sizeof(RefPtr_9bf630) == 0x08, "RefPtr_9bf630 size");

struct Sub_9bf630
{
    Sub_9bf630(const Sub_9bf630& a_other);  // external: 0x9bfd80

    ObjPtr_9bf630 ptr00;  // 00
    RefPtr_9bf630 ptr08;  // 08
    RefPtr_9bf630 ptr10;  // 10
};
static_assert(sizeof(Sub_9bf630) == 0x18, "Sub_9bf630 size");

struct Value_9bf630
{
    Value_9bf630& operator=(const Value_9bf630& a_rhs)
    {
        if (a_rhs.tag == 1) {
            if (tag == 1) {
                sub = a_rhs.sub;
            } else {
                new (&sub) Sub_9bf630(a_rhs.sub);
            }
        } else {
            if (tag == 1) {
                sub.~Sub_9bf630();
            }
            raw = a_rhs.raw;
        }
        tag = a_rhs.tag;
        return *this;
    }

    std::uint32_t tag;  // 00
    union
    {
        std::uint64_t raw;  // 08
        Sub_9bf630    sub;  // 08
    };
};
static_assert(offsetof(Value_9bf630, raw) == 0x08, "Value_9bf630::raw offset");
static_assert(sizeof(Value_9bf630) == 0x20, "Value_9bf630 size");

struct Entry_9bf630
{
    std::uint64_t       key;    // 00
    Value_9bf630        value;  // 08
    const Entry_9bf630* next;   // 28
};
static_assert(offsetof(Entry_9bf630, value) == 0x08, "Entry_9bf630::value offset");
static_assert(offsetof(Entry_9bf630, next) == 0x28, "Entry_9bf630::next offset");
static_assert(sizeof(Entry_9bf630) == 0x30, "Entry_9bf630 size");

struct Table_9bf630
{
    std::uint32_t       unk00;     // 00
    std::uint32_t       capacity;  // 04
    std::uint64_t       unk08;     // 08
    const Entry_9bf630* sentinel;  // 10
};
static_assert(offsetof(Table_9bf630, capacity) == 0x04, "Table_9bf630::capacity offset");
static_assert(offsetof(Table_9bf630, sentinel) == 0x10, "Table_9bf630::sentinel offset");

bool Function9bf630(const Table_9bf630* a_table, const Entry_9bf630* a_entries, std::uint32_t a_hash,
                    const std::uint64_t* a_key, Value_9bf630* a_out);  // compared: 0x9bf630
