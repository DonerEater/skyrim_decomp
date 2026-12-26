// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Allocator11940b0, Segment11940b0, LargeAllocator11940b0, g_alignShiftTable_1ab79e0_11940b0, Function11940b0, Alloc1193770, Free1193bd0, FallbackRealloc11955e0, TryResize11a6a60, GetAlignShift11a63d0: GUESS(low) STANDIN
// unk00, kind, shift, alignMask, largeAlloc, kMinAllocSize_11940b0, kMaxTinyKind_11940b0, kLargeKind_11940b0, a_segment, a_ptr, a_newSize, a_size, a_align, a_oldSize, a_large: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Alignment shift table indexed by small-segment kind.
extern std::uint32_t g_alignShiftTable_1ab79e0_11940b0[];  // external: 0x1ab79e0

// Minimum aligned allocation size enforced by the realloc path.
constexpr std::size_t kMinAllocSize_11940b0 = 0x20;

// Upper bound of tiny fixed-size segment kinds.
constexpr std::uint32_t kMaxTinyKind_11940b0 = 7;

// Segment kind routed through the embedded large-block sub-allocator.
constexpr std::uint32_t kLargeKind_11940b0 = 10;

// Metadata block describing an allocated segment and its kind.
struct Segment11940b0
{
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t kind;         // 18
};
static_assert(offsetof(Segment11940b0, kind) == 0x18, "Segment11940b0::kind offset");

// Embedded sub-allocator handling large-segment resizes.
struct LargeAllocator11940b0
{
    void* unk00;  // 00
};

// Attempts to resize a large allocation in place, writing the previous size to a_oldSize.
void* TryResize11a6a60(LargeAllocator11940b0* a_large, Segment11940b0* a_segment, void* a_ptr, std::size_t a_newSize, std::size_t* a_oldSize);  // external: 0x11a6a60

// Returns the alignment shift for an existing large allocation.
std::size_t GetAlignShift11a63d0(LargeAllocator11940b0* a_large, Segment11940b0* a_segment, void* a_ptr, std::size_t a_oldSize);  // external: 0x11a63d0

// Heap allocator managing tiny, large, and fallback segments.
class Allocator11940b0
{
public:
    // Reallocates a_ptr in a_segment to at least a_newSize bytes.
    void* Function11940b0(Segment11940b0* a_segment, void* a_ptr, std::size_t a_newSize);  // compared: 0x11940b0

    // Allocates a_size bytes with alignment a_align.
    void* Alloc1193770(std::size_t a_size, std::size_t a_align);  // external: 0x1193770

    // Releases a_ptr from a_segment.
    void Free1193bd0(Segment11940b0* a_segment, void* a_ptr);  // external: 0x1193bd0

    // Handles reallocation for segment kinds outside the tiny and large paths.
    void* FallbackRealloc11955e0(Segment11940b0* a_segment, void* a_ptr, std::size_t a_newSize);  // external: 0x11955e0

    std::uint8_t          unk00[0x18];  // 00
    std::size_t           shift;        // 18
    std::size_t           alignMask;    // 20
    LargeAllocator11940b0 largeAlloc;   // 28
};
static_assert(offsetof(Allocator11940b0, shift) == 0x18, "Allocator11940b0::shift offset");
static_assert(offsetof(Allocator11940b0, alignMask) == 0x20, "Allocator11940b0::alignMask offset");
static_assert(offsetof(Allocator11940b0, largeAlloc) == 0x28, "Allocator11940b0::largeAlloc offset");
