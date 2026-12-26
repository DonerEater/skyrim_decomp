// Source exposure: mixed (the pinned image listing; the executable's run-time type information); declarations of bscore/BSTArray_584950.h, bscore/BSTArray_ce0a20.h and bscore/BSUserContent_584ba0.h, labelled there.
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Callablea6c5c0, Allocatora6c5c0, CallablePaira6c5c0, FuncImpla6c5c0: STANDIN GUESS(low)
// ptr00, member08, callable, pair, Slot00, Allocate: GUESS(low)
// g_allocStatea6c5c0, g_alloca6c5c0, InitAlloca6c5c0, Alloca6c5c0: GUESS(low)
// Adapted bodies: none
// align, alloc, dst, flag, mem, size, source, state: GUESS(low) STANDIN; placeholder names
// BSTArray: from bscore/BSTArray_ce0a20.h, labelled there
// BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
// BSPlatform::TextPair: from bscore/BSUserContent_584ba0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_584950.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSUserContent_584ba0.h"

extern std::int32_t g_allocStatea6c5c0;
extern std::uint8_t g_alloca6c5c0[];

extern void InitAlloca6c5c0(void* alloc, std::int32_t* state);
extern void* Alloca6c5c0(void* alloc, std::uint32_t size, std::uint32_t align, std::uint32_t flag);

// noinline: the compared Slot00 (0xa6c5c0) calls this instance of the copy constructor out of line
extern template BSTArray<BSPlatform::TextPair, BSTArrayHeapAllocator>::BSTArray(const BSTArray<BSPlatform::TextPair, BSTArrayHeapAllocator>&);

struct Callablea6c5c0 {
    void*        ptr00;     // 0x00
    BSTArray<BSPlatform::TextPair, BSTArrayHeapAllocator> member08;  // 0x08: the captured array
};

// Stateless allocator over the game heap, kept as the empty base of the callable pair.
struct Allocatora6c5c0 {
    // Allocates size bytes from the game heap, setting the heap up on first use.
    void* Allocate(std::uint32_t size) const
    {
        if (g_allocStatea6c5c0 != 2) {
            InitAlloca6c5c0(g_alloca6c5c0, &g_allocStatea6c5c0);
        }
        return Alloca6c5c0(g_alloca6c5c0, size, 0, 0);
    }
};

// The allocator and the callable stored together, the allocator taking no space.
struct CallablePaira6c5c0 : Allocatora6c5c0 {
    // Stores the allocator and a copy of the callable.
    CallablePaira6c5c0(const Allocatora6c5c0& alloc, const Callablea6c5c0& source)
        : Allocatora6c5c0(alloc), callable(source)
    {
    }

    Callablea6c5c0 callable;  // 0x00
};

class FuncImpla6c5c0 {
public:
    FuncImpla6c5c0(const Callablea6c5c0& source, const Allocatora6c5c0& alloc)
        : pair(alloc, source)
    {
    }

    // Allocates storage from the pair's allocator and copy-constructs this callable wrapper there.
    virtual FuncImpla6c5c0* Slot00() const;  // compared: 0xa6c5c0

    CallablePaira6c5c0 pair;  // 0x08
};
static_assert(offsetof(FuncImpla6c5c0, pair) == 0x08, "pair sits at 0x08");
static_assert(sizeof(FuncImpla6c5c0) == 0x28, "FuncImpla6c5c0 is 0x28 bytes");
