// Source exposure: mixed (community headers; sibling decompilation code through TESForm_39de90.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c41520.cpp:95 (similar body: FreeBlock, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// BGSRagdoll: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Part39e950, Part39e790, Part39e8b0, Part39e820, unk00, unk08, unk20, unk38, unk40, FreeBlock, a_block: GUESS(low); the parts and their members are named as in the merged BGSRagdoll_39d8d0.h
// unk058, unk0B0, unk100, unk138: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as labelled in that header, where the parts replace plain words of the community class
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESForm_39de90.h"

// Gives one block back.
// noexcept: the exception data of 0x39de90 gives this call a state that only ends the program
inline void FreeBlock(void* a_block) noexcept { MemoryManager::Instance().Deallocate(a_block, false); }

// The four parts below are those of the merged BGSRagdoll_39d8d0.h, without constructors, destructors and the members
// that are not needed here. That header is not included, because its BGSRagdoll does not declare the function compared here.
struct Part39e950
{
    std::uint8_t    unk00[0x40];  // 00
    BSTArray<void*> unk40;        // 40
};
static_assert(sizeof(Part39e950) == 0x58, "Part39e950 size");

struct Part39e790
{
    std::uint8_t    unk00[0x20];  // 00
    BSTArray<void*> unk20;        // 20, blocks that the list owns
    BSTArray<void*> unk38;        // 38
};
static_assert(sizeof(Part39e790) == 0x50, "Part39e790 size");

struct Part39e8b0
{
    bool            unk00;  // 00
    BSTArray<void*> unk08;  // 08, blocks that the list owns
    BSTArray<void*> unk20;  // 20
};
static_assert(sizeof(Part39e8b0) == 0x38, "Part39e8b0 size");

struct Part39e820
{
    bool            unk00;  // 00
    BSTArray<void*> unk08;  // 08, blocks that the list owns
    BSTArray<void*> unk20;  // 20
};
static_assert(sizeof(Part39e820) == 0x38, "Part39e820 size");

// How the body of a character falls. A partial view: the second base and the members around the parts are left out.
class BGSRagdoll : public TESForm
{
public:
    void ClearData() override;  // 05, compared: 0x39de90

    std::uint8_t unk20[0x38];  // 020
    Part39e950   unk058;       // 058
    Part39e790   unk0B0;       // 0B0
    Part39e8b0   unk100;       // 100
    Part39e820   unk138;       // 138
};
static_assert(offsetof(BGSRagdoll, unk058) == 0x58, "BGSRagdoll unk058 offset");
static_assert(offsetof(BGSRagdoll, unk0B0) == 0xB0, "BGSRagdoll unk0B0 offset");
static_assert(offsetof(BGSRagdoll, unk138) == 0x138, "BGSRagdoll unk138 offset");
