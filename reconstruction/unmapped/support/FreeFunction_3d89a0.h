// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; unmapped/support/Obj4a67c0.h and bscore/BSTArray.h, labelled there; the pinned image listing; declarations of unmapped/support/Obj3de840_174c540.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function3d89a0: GUESS(low); the body is adapted from the file named in the .cpp
// first, second: GUESS(low); the body is adapted from the file named in the .cpp
// state, unk38, unk40, unk48, unk50, unk54, unk58, unk60, unk64, unk65, unk98, unkA0, unkA1, unkA3, unkA4: GUESS(low)
// Obj4a67c0, Function4a67c0: from unmapped/support/Obj4a67c0.h, labelled there
// Reset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// unkA2: GUESS(low)
// Obj3de840_174c540, g_unk31e07a0, g_unk31e0850: GUESS(low) STANDIN; names as main has them (unmapped/support/Obj3de840_174c540.h), a second partial view of the class, because main keeps its leading members as one block
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, Free, data, size: from bscore/BSTArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj4a67c0.h"
#include "../../bscore/BSTArray.h"

// The class main declares in Obj3de840_174c540.h, with the members cleared here; it starts with the part Function4a67c0 handles.
class Obj3de840_174c540 : public Obj4a67c0
{
public:
    std::uint64_t unk38;  // 38
    void* unk40;  // 40
    void* unk48;  // 48
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    void* unk58;  // 58
    std::uint32_t unk60;  // 60
    bool unk64;  // 64
    std::uint8_t unk65[3];  // 65
    BSTArray<void*> first;  // 68
    BSTArray<void*> second;  // 80
    void* unk98;  // 98
    bool unkA0;  // A0
    bool unkA1;  // A1
    bool unkA2;  // A2
    bool unkA3;  // A3
    std::uint8_t unkA4[12];  // A4
};
static_assert(offsetof(Obj3de840_174c540, first) == 0x68, "first offset");
static_assert(sizeof(Obj3de840_174c540) == 0xB0, "Obj3de840_174c540 size");

extern Obj3de840_174c540 g_unk31e07a0;  // address 0x31e07a0
extern Obj3de840_174c540 g_unk31e0850;  // address 0x31e0850

// Runs Function4a67c0 on the object, clears its members and empties both arrays.
inline void Reset(Obj3de840_174c540& state)
{
    state.Function4a67c0();
    state.unk48 = nullptr;
    state.unk40 = nullptr;
    state.unk50 = 0;
    state.unk58 = nullptr;
    state.unk60 = 0;
    state.unk64 = false;
    state.unkA1 = false;
    state.unkA2 = false;
    state.unkA0 = false;
    state.unkA3 = false;
    if (state.first.data) {
        state.first.Free();
        state.first.size = 0;
    }
    if (state.second.data) {
        state.second.Free();
        state.second.size = 0;
    }
    state.unk98 = nullptr;
}

// Resets the two global objects.
void Function3d89a0();
