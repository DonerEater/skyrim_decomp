// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BoneSwitchGen_bb3280: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// ChildGen_bb3280, ChildSlot_bb3280, unk00, child, OutItem_bb3280, gen, unk08, flag0A, unk0B, OutArray_bb3280, data, size, capacityAndFlags, OutWrapper_bb3280, items, unk08, flag0A, Allocator_bb3280, g_allocator_bb3280, Reserve_bb3280, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, GetChildCount, CollectChildren, unk08, defaultGen, children, numChildren, a_allocator, a_array, a_newCap, a_elemSize, a_ctx, a_out: GUESS(low)
#pragma once

#include <cstdint>

struct ChildGen_bb3280;

struct ChildSlot_bb3280
{
    std::uint8_t     unk00[0x30];  // 00
    ChildGen_bb3280* child;        // 30
};

struct OutItem_bb3280
{
    ChildGen_bb3280* gen;          // 00
    std::uint8_t     unk08[0x02];  // 08
    std::uint8_t     flag0A;       // 0A
    std::uint8_t     unk0B[0x05];  // 0B
};
static_assert(sizeof(OutItem_bb3280) == 0x10, "OutItem_bb3280 size");

struct OutArray_bb3280
{
    OutItem_bb3280* data;              // 00
    std::int32_t    size;              // 08
    std::int32_t    capacityAndFlags;  // 0C
};

struct OutWrapper_bb3280
{
    OutArray_bb3280* items;        // 00
    std::uint8_t     unk08[0x02];  // 08
    std::uint8_t     flag0A;       // 0A
};

struct Allocator_bb3280;
extern Allocator_bb3280 g_allocator_bb3280;

void Reserve_bb3280(Allocator_bb3280* a_allocator, OutArray_bb3280* a_array, std::int32_t a_newCap, std::int32_t a_elemSize);

class BoneSwitchGen_bb3280
{
public:
    virtual void Unk_00();                          // 00
    virtual void Unk_01();                          // 01
    virtual void Unk_02();                          // 02
    virtual void Unk_03();                          // 03
    virtual void Unk_04();                          // 04
    virtual void Unk_05();                          // 05
    virtual void Unk_06();                          // 06
    virtual void Unk_07();                          // 07
    virtual std::int32_t GetChildCount(void* a_ctx);  // 08

    void CollectChildren(void* a_ctx, OutWrapper_bb3280* a_out);

    std::uint8_t      unk08[0x48];  // 08
    ChildGen_bb3280*  defaultGen;   // 50
    ChildSlot_bb3280** children;    // 58
    std::int32_t      numChildren;  // 60
};
