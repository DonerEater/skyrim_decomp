// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ObjectInterface_cf6f90, Unregister, SlotArray_cf6f90, Resize_cf71c0, operator[], size, numPages, maxPages, pages, Handle_cf6f90, unk00, IsPinned, IsRegistered, ForgetSlot, kNoSlot, kPinnedBit, kRegisteredBit, flags, unk14, slot, slots, freeHead, handle, newSize: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A paged array of slot words, 1024 words to a page.
struct SlotArray_cf6f90
{
    void Resize_cf71c0(std::size_t newSize);
    std::size_t& operator[](std::size_t index) { return pages[index >> 10][index & 0x3FF]; }

    std::size_t size;       // 00
    std::size_t numPages;   // 08
    std::size_t maxPages;   // 10
    std::size_t** pages;    // 18
};

struct Handle_cf6f90
{
    static constexpr std::uint32_t kPinnedBit = 27;
    static constexpr std::uint32_t kRegisteredBit = 31;
    static constexpr std::uint32_t kNoSlot = 0xFFFFFFFF;

    bool IsPinned() const { return (flags >> kPinnedBit) & 1; }
    bool IsRegistered() const { return (flags >> kRegisteredBit) & 1; }

    // Marks the handle as unregistered; the slot word of a pinned handle is left alone.
    void ForgetSlot()
    {
        flags &= ~(1u << kRegisteredBit);
        if (!IsPinned()) {
            slot = kNoSlot;
        }
    }

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t flags;       // 10
    std::uint32_t unk14;       // 14
    std::uint32_t slot;        // 18
};

struct ObjectInterface_cf6f90
{
    void Unregister(Handle_cf6f90* handle);  // compared: 0xcf6f90

    std::uint8_t unk00[0x10];  // 00
    SlotArray_cf6f90 slots;    // 10
    std::size_t freeHead;      // 30
};
