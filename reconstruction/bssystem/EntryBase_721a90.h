// Source exposure: mixed (sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: declarations after the cited sibling files, checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140540000_a_f4.cpp:77
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_e_o2.cpp:104 (the control word)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_1_o2.cpp:872 (the loading states)
// BSResource: EXE_RTTI
// EntryBase::kStateLoaded, EntryBase::kStateFailed, EntryBase::kStateMask, EntryBase::kLastReference, EntryBase::kReleased, EntryBase::unk*: GUESS(low)
// BSResource::EntryBase, EntryBase::Ctrl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSResource
{
    // What all entries of the resource databases have in common. The top bits of Ctrl tell how far the loading is, the others count the holders.
    struct EntryBase
    {
        static constexpr std::uint32_t kStateLoaded = 0x30000000;
        static constexpr std::uint32_t kStateFailed = 0x40000000;
        static constexpr std::uint32_t kStateMask = 0x70000000;
        // A loaded entry with one holder left.
        static constexpr long kLastReference = 0x30000001;
        // guess: the entry waits for its release; the state is the one of a failed entry.
        static constexpr long kReleased = kStateFailed;

        std::uint32_t unk00[3];  // 00
        // volatile: threads count the holders with a compare-exchange
        volatile long Ctrl;  // 0C
    };
    static_assert(offsetof(EntryBase, Ctrl) == 0xC, "EntryBase::Ctrl offset");
}
