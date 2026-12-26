// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5eca60, Owner_5eca60, Node_5eca60, SaveBuf_5eca60, ReserveCount_5eca60, SaveItem_5eca60, WriteCount_5eca60, SaveDataEndian_5eca60, SaveForm_5eca60: GUESS(low)
#pragma once

#include <cstdint>

struct Node_5eca60
{
    void*        item00;  // 00
    Node_5eca60* next08;  // 08
};
static_assert(sizeof(Node_5eca60) == 0x10, "Node_5eca60 size");

struct Owner_5eca60
{
    std::uint64_t header00;    // 00
    Node_5eca60   list08;      // 08
    Node_5eca60*  selected18;  // 18
    void*         form20;      // 20
    void*         form28;      // 28
    void*         form30;      // 30
    void*         form38;      // 38
};
static_assert(sizeof(Owner_5eca60) == 0x40, "Owner_5eca60 size");

struct SaveBuf_5eca60
{
    std::uint64_t state00;  // 00
};

std::uint32_t ReserveCount_5eca60(SaveBuf_5eca60* a_buf);
void          SaveItem_5eca60(void* a_item, SaveBuf_5eca60* a_buf);
void          WriteCount_5eca60(SaveBuf_5eca60* a_buf, std::uint32_t a_count, std::uint32_t a_pos);
void          SaveDataEndian_5eca60(SaveBuf_5eca60* a_buf, const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);
void          SaveForm_5eca60(SaveBuf_5eca60* a_buf, void* a_form, std::uint32_t a_flags);

void Function5eca60(Owner_5eca60* a_self, SaveBuf_5eca60* a_buf);
