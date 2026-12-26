// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_5_f4.cpp:6
// TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the list of ranks is declared
// TESFaction::rankData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction::AppendRank, unk00: GUESS(low)
// RANK_DATA::maleRankTitle, RANK_DATA::femaleRankTitle, RANK_DATA::textureInsignia: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); given to the members of RankData3b4d50
// RankData3b4d50: STANDIN GUESS(low); RANK_DATA in CommonLibSSE-NG, here with its constructor in line, unlike TESFaction_3b5fc0.h
// TESTexture, textureName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as TESForm_2636c0.h declares it, here only what a rank needs
// BSFixedString: declared in the included BSFixedString.h, labelled there
// RankTitle3b4d50, text, a_block, a_size: STANDIN GUESS(low); the name of a rank
// RankList3b4d50, item, next, IsEmpty, AddTail, AddHead, a_item, tail, moved: STANDIN GUESS(low); a simple list whose first node is part of the owner
// rank, last, node, count: GUESS(low)
// MemoryManager: declared in the included MemoryManager.h, labelled there
// Adapted bodies: the three list methods follow the cited sibling file (CC0-1.0).
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

class RankTitle3b4d50
{
public:
    RankTitle3b4d50();   // callee at 0x20d030
    ~RankTitle3b4d50();  // callee at 0x14c670

    const char* text;  // 00
};

// The component that names a texture file.
class TESTexture
{
public:
    TESTexture();  // callee at 0x1f2950
    virtual ~TESTexture();

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

struct RankData3b4d50
{
    RankData3b4d50() {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_block, std::size_t a_size);  // callee at 0x15a743c

    RankTitle3b4d50   maleRankTitle;    // 00
    RankTitle3b4d50   femaleRankTitle;  // 08
    TESTexture        textureInsignia;  // 10
};
static_assert(sizeof(RankData3b4d50) == 0x20, "RankData3b4d50 size");

struct RankList3b4d50
{
    explicit RankList3b4d50(RankData3b4d50* a_item) : item(a_item), next(nullptr) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_block, std::size_t a_size);  // callee at 0x15a743c

    bool IsEmpty() const { return !next && !item; }

    // Puts a_item behind the last node, or into it while it is still empty.
    void AddTail(RankData3b4d50* a_item)
    {
        if (a_item) {
            RankList3b4d50* tail = this;
            while (tail->next) {
                tail = tail->next;
            }
            if (tail->item) {
                tail->next = new RankList3b4d50(a_item);
            } else {
                tail->item = a_item;
            }
        }
    }

    // Puts a_item into the first node. What was there moves into a new second node.
    void AddHead(RankData3b4d50* a_item)
    {
        if (a_item) {
            if (item) {
                RankList3b4d50* const moved = new RankList3b4d50(item);
                moved->next = next;
                next = moved;
            }
            item = a_item;
        }
    }

    RankData3b4d50* item;  // 00
    RankList3b4d50* next;  // 08
};
static_assert(sizeof(RankList3b4d50) == 0x10, "RankList3b4d50 size");

class TESFaction
{
public:
    std::uint32_t AppendRank();

    std::uint8_t   unk00[0xE0];  // 00
    RankList3b4d50 rankData;     // E0
};
static_assert(offsetof(TESFaction, rankData) == 0xE0, "TESFaction::rankData offset");
