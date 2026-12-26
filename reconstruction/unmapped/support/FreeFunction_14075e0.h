// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14075e0, Meta14075e0, Context14075e0, Block14075e0, OwnedPtr14075e0, Holder14075e0, Check14075e0, CleanupFn14075e0, HandlerFn14075e0, Finish14075e0, g_meta_14075e0, g_strA_14075e0, g_strB_14075e0, g_memFn_14075e0, meta00, p08, p10, p18, q00, q08, q10, q18, ptr00, deleter08, owned00, sub10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Meta14075e0;

struct Context14075e0
{
    Meta14075e0* meta00;
    void* p08;
    void** p10;
    void* p18;
};
static_assert(offsetof(Context14075e0, meta00) == 0x00, "Context14075e0::meta00 offset");
static_assert(offsetof(Context14075e0, p08) == 0x08, "Context14075e0::p08 offset");
static_assert(offsetof(Context14075e0, p10) == 0x10, "Context14075e0::p10 offset");
static_assert(offsetof(Context14075e0, p18) == 0x18, "Context14075e0::p18 offset");
static_assert(sizeof(Context14075e0) == 0x20, "Context14075e0 size");

struct Block14075e0
{
    std::uint64_t q00;
    std::uint64_t q08;
    std::uint64_t q10;
    std::uint64_t q18;
};
static_assert(offsetof(Block14075e0, q00) == 0x00, "Block14075e0::q00 offset");
static_assert(offsetof(Block14075e0, q08) == 0x08, "Block14075e0::q08 offset");
static_assert(offsetof(Block14075e0, q10) == 0x10, "Block14075e0::q10 offset");
static_assert(offsetof(Block14075e0, q18) == 0x18, "Block14075e0::q18 offset");

struct OwnedPtr14075e0
{
    Block14075e0* ptr00;
    void (*deleter08)(Block14075e0*);

    // Constructs an owned pointer with a_ptr and cleanup callback a_deleter.
    OwnedPtr14075e0(Block14075e0* a_ptr, void (*a_deleter)(Block14075e0*))
        : ptr00(a_ptr), deleter08(a_deleter)
    {
    }

    // Releases ptr00 through deleter08 when deleter08 is non-null.
    ~OwnedPtr14075e0()
    {
        if (deleter08 != nullptr) {
            deleter08(ptr00);
        }
    }

    // Replaces ptr00 and deleter08 from a_other, releasing the previous pointer; noexcept matches the terminate unwind region.
    OwnedPtr14075e0& operator=(OwnedPtr14075e0&& a_other) noexcept
    {
        void (*oldDeleter)(Block14075e0*) = deleter08;
        deleter08 = a_other.deleter08;
        a_other.deleter08 = oldDeleter;
        Block14075e0* oldPtr = ptr00;
        ptr00 = a_other.ptr00;
        a_other.ptr00 = nullptr;
        if (oldDeleter != nullptr) {
            oldDeleter(oldPtr);
        }
        return *this;
    }
};
static_assert(offsetof(OwnedPtr14075e0, ptr00) == 0x00, "OwnedPtr14075e0::ptr00 offset");
static_assert(offsetof(OwnedPtr14075e0, deleter08) == 0x08, "OwnedPtr14075e0::deleter08 offset");
static_assert(sizeof(OwnedPtr14075e0) == 0x10, "OwnedPtr14075e0 size");

struct Holder14075e0
{
    OwnedPtr14075e0 owned00;
    std::uint8_t sub10[0x10];
};
static_assert(offsetof(Holder14075e0, owned00) == 0x00, "Holder14075e0::owned00 offset");
static_assert(offsetof(Holder14075e0, sub10) == 0x10, "Holder14075e0::sub10 offset");

// Global metadata descriptor stored at Context14075e0::meta00.
extern Meta14075e0 g_meta_14075e0;

// First key string passed to Check14075e0.
extern const char g_strA_14075e0[];

// Second key string passed to Finish14075e0.
extern const char g_strB_14075e0[];

// Global heap provider function pointer called with 0x780 bytes.
extern Block14075e0* (*g_memFn_14075e0)(std::size_t a_size);

// Validates a_sub under a_ctx and a_key; returns true when initialization should proceed.
extern bool Check14075e0(Context14075e0* a_ctx, const char* a_key, void* a_sub, void* a_unused, bool a_flag);

// Cleanup callback assigned to Holder14075e0::owned00::deleter08.
extern void CleanupFn14075e0(Block14075e0* a_block);

// Handler callback passed to Finish14075e0.
extern void HandlerFn14075e0();

// Completes processing of the initialized block under a_ctx.
extern void Finish14075e0(Context14075e0* a_ctx, const char* a_key, void (*a_handler)(), Block14075e0* a_block, bool a_flag1, bool a_flag2);

// Clears *a_p3, validates a_holder->sub10, and on success acquires and registers a 0x780-byte block in a_holder.
void Function14075e0(void* a_p1, Holder14075e0* a_holder, void** a_p3, void* a_p4);
