// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Block_abbad0, Block_abbad0::next, Pool_abbad0, Pool_abbad0::unk00, Pool_abbad0::unk10, Pool_abbad0::usedBlocks, Pool_abbad0::freeBlocks, Pool_abbad0::unk40, Pool_abbad0::unk48, Pool_abbad0::start, Pool_abbad0::cursor, Pool_abbad0::Reset: GUESS(low) STANDIN; placeholders for a block pool that keeps used and free block lists
#pragma once

// A block in a singly linked list.
struct Block_abbad0
{
    Block_abbad0* next;  // 00
};

// A pool of blocks; only the fields the reset touches are declared.
struct Pool_abbad0
{
    void* unk00;  // 00
    char unk0008[0x8];  // 08
    void* unk10;  // 10
    Block_abbad0* usedBlocks;  // 18
    Block_abbad0* freeBlocks;  // 20
    char unk0028[0x18];  // 28
    void* unk40;  // 40
    void* unk48;  // 48
    char unk0050[0x10];  // 50
    char* start;  // 60
    char* cursor;  // 68

    void Reset();
};
