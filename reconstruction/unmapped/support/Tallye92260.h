// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Tallye92260, Edgee92260, EdgeArraye92260, Functione92260, a_edges: GUESS(low) STANDIN; the owner class is not known
// parity, tally, low, high, weight, up, down, previousSlot, slot, flags, data, size, kChanged, kSkipped, unk00, unk04, unk20, unk28, unk198, unk1A0: GUESS(low)
// Functione91030: GUESS(low); the name FreeFunction_e91030.h gives this callee, which it declares on a view that only reads the counters
#pragma once

#include <cstddef>
#include <cstdint>

// One edge. Crossing it adds its weight to one counter and takes it from another; in parity mode both flip instead.
struct Edgee92260
{
    static constexpr std::uint32_t kSkipped = 0x2;
    static constexpr std::uint32_t kChanged = 0x4;

    std::uint8_t  unk00[0x14];   // 00
    std::int32_t  weight;        // 14
    std::uint32_t up;            // 18
    std::uint32_t down;          // 1C
    std::uint32_t unk20;         // 20
    std::uint32_t previousSlot;  // 24
    std::uint32_t unk28;         // 28
    std::uint32_t slot;          // 2C
    std::uint32_t flags;         // 30
};
static_assert(offsetof(Edgee92260, weight) == 0x14, "Edgee92260::weight offset");
static_assert(offsetof(Edgee92260, previousSlot) == 0x24, "Edgee92260::previousSlot offset");
static_assert(offsetof(Edgee92260, flags) == 0x30, "Edgee92260::flags offset");

struct EdgeArraye92260
{
    Edgee92260**  data;  // 00
    std::uint64_t size;  // 08
};

class Tallye92260
{
public:
    void Functione92260(const EdgeArraye92260& a_edges);

    std::uint32_t Functione91030() const;  // callee at 0xe91030

    std::uint32_t parity;          // 000; not zero: the counters only flip between 0 and 1
    std::uint8_t  unk04[0x18C];    // 004
    std::int32_t* tally;           // 190
    std::uint64_t unk198;          // 198
    std::uint64_t unk1A0;          // 1A0
    std::uint32_t low;             // 1A8
    std::uint32_t high;            // 1AC
};
static_assert(offsetof(Tallye92260, tally) == 0x190, "Tallye92260::tally offset");
static_assert(offsetof(Tallye92260, low) == 0x1A8, "Tallye92260::low offset");
