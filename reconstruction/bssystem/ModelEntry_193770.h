// Source exposure: binary-analysis (the pinned image listing).
// Code origin: declarations from the pinned image listing; one declaration for the units that share this class.
// SPDX-License-Identifier: CC0-1.0
// ModelEntry, kStateMask, kStateQueued, kStateLoading, kStateLoaded, kStateFailed, state, loadState, data, IsReady, IsPending, unk00, unk08, unk10: GUESS(low); the state word as in the merged unit unmapped/support/Handle19adc0.h
// NiAVObject: from the headers that declare it
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;

// A model in the model database. Bits 28 to 30 of the state word tell how far it is loaded.
class ModelEntry
{
public:
    static constexpr std::uint32_t kStateMask = 7u << 28;
    static constexpr std::uint32_t kStateQueued = 1u << 28;
    static constexpr std::uint32_t kStateLoading = 2u << 28;
    static constexpr std::uint32_t kStateLoaded = 3u << 28;
    static constexpr std::uint32_t kStateFailed = 4u << 28;

    // True in the two states before the model is there.
    bool IsPending() const
    {
        const std::uint32_t loadState = state & kStateMask;
        return loadState == kStateQueued || loadState == kStateLoading;
    }

    // Tells whether loading has come to an end, well or not.
    bool IsReady() const
    {
        const std::uint32_t loadState = state & kStateMask;
        return loadState == kStateLoaded || loadState == kStateFailed;
    }

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: other threads change the state with interlocked operations, as in the merged unit unmapped/support/Handle19adc0.h
    volatile std::uint32_t state;      // 0C
    std::uint64_t          unk10[3];  // 10
    const NiAVObject*      data;       // 28
};
static_assert(offsetof(ModelEntry, state) == 0x0C, "ModelEntry::state offset");
static_assert(offsetof(ModelEntry, data) == 0x28, "ModelEntry::data offset");
