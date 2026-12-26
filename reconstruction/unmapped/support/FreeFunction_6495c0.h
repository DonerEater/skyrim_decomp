// Source exposure: binary-analysis (no community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6495c0: GUESS(low)
// FuncImpl_6495c0: GUESS(low)
// Func_6495c0: GUESS(low)
// Entry_6495c0: GUESS(low)
// Self_6495c0: GUESS(low)
// g_mgr_6495c0: GUESS(low)
// ReleaseGlobal_6495c0: GUESS(low)
// ReleaseEntry_6495c0: GUESS(low)
// Finish_6495c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FuncImpl_6495c0
{
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void DeleteThis(bool a_dealloc) = 0;
};

struct Func_6495c0
{
    void Tidy()
    {
        if (impl38 != nullptr) {
            impl38->DeleteThis(impl38 != reinterpret_cast<FuncImpl_6495c0*>(this));
            impl38 = nullptr;
        }
    }

    std::uint8_t storage00[0x38];
    FuncImpl_6495c0* impl38;
};
static_assert(sizeof(Func_6495c0) == 0x40, "Func_6495c0 size");
static_assert(offsetof(Func_6495c0, impl38) == 0x38, "Func_6495c0::impl38");

struct Entry_6495c0
{
    std::uint8_t unk00[0x60];
    std::int64_t handle60;
    std::uint8_t unk68[0x10];
    std::uint8_t flag78;
    std::uint8_t unk79[0x07];
};
static_assert(sizeof(Entry_6495c0) == 0x80, "Entry_6495c0 size");
static_assert(offsetof(Entry_6495c0, handle60) == 0x60, "Entry_6495c0::handle60");
static_assert(offsetof(Entry_6495c0, flag78) == 0x78, "Entry_6495c0::flag78");

struct Self_6495c0
{
    std::uint8_t unk00[0x48];
    Func_6495c0 func48;
    Func_6495c0 func88;
    std::int64_t handleC8;
    std::uint64_t unkD0;
    Entry_6495c0* entriesD8;
    std::uint64_t unkE0;
    std::uint32_t countE8;
};
static_assert(offsetof(Self_6495c0, func48) == 0x48, "Self_6495c0::func48");
static_assert(offsetof(Self_6495c0, func88) == 0x88, "Self_6495c0::func88");
static_assert(offsetof(Self_6495c0, handleC8) == 0xC8, "Self_6495c0::handleC8");
static_assert(offsetof(Self_6495c0, entriesD8) == 0xD8, "Self_6495c0::entriesD8");
static_assert(offsetof(Self_6495c0, countE8) == 0xE8, "Self_6495c0::countE8");

extern void* g_mgr_6495c0;

void ReleaseGlobal_6495c0(void* a_mgr, std::int64_t a_handle);
void ReleaseEntry_6495c0(std::int64_t a_handle);
void Finish_6495c0(Self_6495c0* a_self);

/// Releases pending handles, clears both stored callbacks, finalizes a_self, and returns 0 if any handle or entry existed else 3.
std::uint32_t Function6495c0(Self_6495c0* a_self);  // compared: 0x6495c0
