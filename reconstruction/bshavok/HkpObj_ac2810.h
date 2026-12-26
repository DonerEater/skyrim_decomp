// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkType_ac2810, kind, unk04, key8, HkMember_ac2810, type, fieldPos, unk0A, HkTypeInfo_ac2810, unk00, members, memberCount, HkDesc_ac2810, flag0D, unk0E, HkHandler_ac2810, Slot1, Slot2, Slot3, Visit, a_info, a_owner, a_ctx, a_addr, a_extra, HkpObj_ac2810, FindHandler, a_key, GetInfo, a_type, Describe, a_desc, Walk: GUESS(low)
#pragma once

#include <cstdint>

struct HkpObj_ac2810;

struct HkType_ac2810
{
    std::uint32_t kind;   // 00
    std::uint32_t unk04;  // 04
    std::uint64_t key8;   // 08
};
static_assert(sizeof(HkType_ac2810) == 0x10, "HkType_ac2810 size");

struct HkMember_ac2810
{
    const HkType_ac2810* type;         // 00
    std::uint16_t        fieldPos;     // 08
    std::uint8_t         unk0A[0x16];  // 0A
};
static_assert(sizeof(HkMember_ac2810) == 0x20, "HkMember_ac2810 size");

struct HkTypeInfo_ac2810
{
    std::uint8_t           unk00[0x18];  // 00
    const HkMember_ac2810* members;      // 18
    std::int32_t           memberCount;  // 20
};
static_assert(sizeof(HkTypeInfo_ac2810) == 0x28, "HkTypeInfo_ac2810 size");

struct HkDesc_ac2810
{
    std::uint8_t unk00[0xD];  // 00
    std::uint8_t flag0D;      // 0D
    std::uint8_t unk0E[2];    // 0E
};
static_assert(sizeof(HkDesc_ac2810) == 0x10, "HkDesc_ac2810 size");

struct HkHandler_ac2810
{
    virtual ~HkHandler_ac2810();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Visit(const HkTypeInfo_ac2810* a_info, HkpObj_ac2810* a_owner, void* a_ctx, std::uintptr_t a_addr, void* a_extra);
};
static_assert(sizeof(HkHandler_ac2810) == 0x8, "HkHandler_ac2810 size");

struct HkpObj_ac2810
{
    HkHandler_ac2810*        FindHandler(const std::uint64_t* a_key);                   // callee at 0xac25a0
    const HkTypeInfo_ac2810* GetInfo(const HkType_ac2810* a_type);                      // callee at 0xac2720
    std::int32_t             Describe(const HkType_ac2810* a_type, HkDesc_ac2810* a_desc);  // callee at 0xac3330
    void                     Walk(const HkType_ac2810* a_type, void* a_ctx, std::uintptr_t a_addr, void* a_extra);
};
static_assert(sizeof(HkpObj_ac2810) == 0x1, "HkpObj_ac2810 size");
