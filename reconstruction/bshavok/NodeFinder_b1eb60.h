// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// gZero_b1eb60, Result_b1eb60, unk00, unk10, unk18, unk20, unk28, Context_b1eb60, out20, out28, out30, out38, unk3a, InitContext_b1eb60, SetTag_b1eb60, TargetObj_b1eb60, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Query30, Item_b1eb60, obj00, tag08, unk0a, ListOwner_b1eb60, items68, count70, Holder_b1eb60, owner20, RootObj_b1eb60, holder50, NodeFinder_b1eb60, root00, FindByName: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern const __m128 gZero_b1eb60;

struct Result_b1eb60
{
    std::uint8_t  unk00[0x10];  // 00
    void*         unk10;        // 10
    void*         unk18;        // 18
    void*         unk20;        // 20
    std::int16_t  unk28;        // 28
};

struct Context_b1eb60
{
    std::uint8_t  unk00[0x20];  // 00
    void*         out20;        // 20
    void*         out28;        // 28
    void*         out30;        // 30
    std::uint16_t out38;        // 38
    std::uint8_t  unk3a[0x56];  // 3A
};

void InitContext_b1eb60(Context_b1eb60* a_ctx, const char* a_name);
void SetTag_b1eb60(Context_b1eb60* a_ctx, void* a_root, std::uint16_t a_tag);

class TargetObj_b1eb60
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Query30(const __m128& a_origin, float a_maxDist, Context_b1eb60* a_ctx);
};

struct Item_b1eb60
{
    TargetObj_b1eb60* obj00;     // 00
    std::uint16_t     tag08;     // 08
    std::uint8_t      unk0a[6];  // 0A
};

struct ListOwner_b1eb60
{
    std::uint8_t unk00[0x68];  // 00
    Item_b1eb60* items68;      // 68
    std::int32_t count70;      // 70
};

struct Holder_b1eb60
{
    std::uint8_t     unk00[0x20];  // 00
    ListOwner_b1eb60* owner20;     // 20
};

struct RootObj_b1eb60
{
    std::uint8_t   unk00[0x50];  // 00
    Holder_b1eb60* holder50;     // 50
};

class NodeFinder_b1eb60
{
public:
    bool FindByName(const char* a_name, Result_b1eb60& a_out);

    RootObj_b1eb60* root00;  // 00
};
