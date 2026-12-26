// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondf1dd0, Functione67630, Functiondf22c0: GUESS(low)
// Item_df1dd0, LruNode_df1dd0, LruList_df1dd0, Node_df1dd0, BucketList_df1dd0, Owner_df1dd0, Cache_df1dd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_df1dd0
{
    std::uint8_t unk00[0xA8];
    std::uintptr_t keyA8;
};

struct LruNode_df1dd0
{
    LruNode_df1dd0* prev;
    LruNode_df1dd0* next;
};

struct LruList_df1dd0
{
    LruNode_df1dd0 root;

    void BringToFront(LruNode_df1dd0* a_node)
    {
        a_node->prev->next = a_node->next;
        a_node->next->prev = a_node->prev;

        a_node->prev = root.prev;
        a_node->next = &root;
        root.prev->next = a_node;
        root.prev = a_node;
    }
};

struct Node_df1dd0 : LruNode_df1dd0
{
    Node_df1dd0* bucketPrev;
    Node_df1dd0* bucketNext;
    Item_df1dd0* item20;
};

struct BucketList_df1dd0
{
    std::uint8_t unk00[0x20];
    Node_df1dd0 sentinel20;
};

struct Owner_df1dd0
{
    std::uint8_t unk00[0x28];
    BucketList_df1dd0* list28;
};

struct Cache_df1dd0
{
    std::uint8_t unk00[0x70];
    LruList_df1dd0 lruList70;
    std::uint8_t unk80[0x68];
    bool flagE8;
    bool flagE9;
};

bool Functione67630(Item_df1dd0* a_item, std::uint32_t a_mode, const void* a_param5, std::uint32_t a_param6);
void Functiondf22c0(Cache_df1dd0* a_cache, Node_df1dd0* a_node);

Item_df1dd0* Functiondf1dd0(
    Cache_df1dd0* a_cache,
    Owner_df1dd0* a_owner,
    std::uintptr_t a_key,
    std::uint32_t a_mode,
    const void* a_param5,
    std::uint32_t a_param6);  // compared: 0xdf1dd0
