// Source exposure: mixed (matched repo unit adapted from sibling fo4-private; community headers through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reuses BSTArray from reconstruction/bscore/BSTArray_3aa130.h and PooledString from reconstruction/bscore/PooledString_9c42c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Function3b8480, FormOrID_3b8480, TargetForm_3b8480, Item_3b8480, Table_3b8480, Owner_3b8480: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/PooledString_9c42c0.h"

union FormOrID_3b8480
{
    void*         ptr;
    std::uint32_t id;
};
static_assert(sizeof(FormOrID_3b8480) == 0x08, "FormOrID_3b8480 size");

struct TargetForm_3b8480
{
    std::uint8_t  unk00[0x1A];
    std::uint8_t  formType1A;
    std::uint8_t  unk1B[0x0D];
    std::uint32_t index28;
};
static_assert(offsetof(TargetForm_3b8480, formType1A) == 0x1A, "TargetForm_3b8480::formType1A offset");
static_assert(offsetof(TargetForm_3b8480, index28) == 0x28, "TargetForm_3b8480::index28 offset");

struct Item_3b8480
{
    std::uint8_t    unk00[0x38];
    FormOrID_3b8480 formID38;
    std::uint64_t   unk40;
    PooledString    name48;

    void* GetFile(std::int32_t a_index);  // 0x1e5ae0
};
static_assert(offsetof(Item_3b8480, formID38) == 0x38, "Item_3b8480::formID38 offset");
static_assert(offsetof(Item_3b8480, name48) == 0x48, "Item_3b8480::name48 offset");

struct Table_3b8480
{
    std::uint64_t unk00;
    Item_3b8480** data08;
    std::uint32_t unk10;
    std::uint32_t size14;
    std::uint32_t filledCount18;

    void Grow(std::uint32_t a_newSize);  // 0x24afc0
};
static_assert(offsetof(Table_3b8480, data08) == 0x08, "Table_3b8480::data08 offset");
static_assert(offsetof(Table_3b8480, size14) == 0x14, "Table_3b8480::size14 offset");
static_assert(offsetof(Table_3b8480, filledCount18) == 0x18, "Table_3b8480::filledCount18 offset");

struct Owner_3b8480
{
    std::uint8_t                                  unk00[0x38];
    BSTArray<Item_3b8480*, BSTArrayHeapAllocator> items38;

    Table_3b8480* LookupTable(const PooledString& a_name);  // 0x3b9ce0
};
static_assert(offsetof(Owner_3b8480, items38) == 0x38, "Owner_3b8480::items38 offset");

void               AddCompileIndex_1e6d00(std::uint32_t& a_formID, void* a_file);  // 0x1e6d00
TargetForm_3b8480* LookupByID_1e5860(std::uint32_t a_formID);                      // 0x1e5860

void Function3b8480(Owner_3b8480* a_self, Item_3b8480* a_item);  // compared: 0x3b8480
