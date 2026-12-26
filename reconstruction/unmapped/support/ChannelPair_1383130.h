// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AcquiredHandle_1383130, ChannelSlot_1383130, ChannelPair_1383130, Function1383130: GUESS(low); scans two masked channel slots and returns the first non-null handle
#pragma once

#include <cstdint>

struct AcquiredHandle_1383130
{
    // Releases a held handle through its callback if present and clears the pointer.
    ~AcquiredHandle_1383130()
    {
        if (releaseFn)
        {
            releaseFn(ptr);
        }
        ptr = nullptr;
    }

    // Moves ownership of handle into this instance, clearing the source.
    AcquiredHandle_1383130(AcquiredHandle_1383130&& other) noexcept
        : ptr(other.ptr)
        , releaseFn(other.releaseFn)
    {
        other.ptr = nullptr;
        other.releaseFn = nullptr;
    }

    // Default-constructs an empty handle.
    AcquiredHandle_1383130() : ptr(nullptr), releaseFn(nullptr) {}

    void* ptr;
    void (*releaseFn)(void*);
};

struct ChannelSlot_1383130
{
    // Attempts to acquire a handle from this slot.
    AcquiredHandle_1383130 TryAcquire();  // external: 0x13831f0

    std::uint64_t unknown00;
    std::int32_t activeIndex;
    std::uint32_t unknown0C;
    std::uint8_t unknown10[0x88];
    void* mutex;
    std::uint8_t unknownA0[0x28];
};

class ChannelPair_1383130
{
public:
    // Iterates over the two slots selected by mask and returns the first valid handle acquired.
    AcquiredHandle_1383130 Function1383130(std::uint8_t mask);  // compared: 0x1383130

private:
    ChannelSlot_1383130 slots[2];
};
