// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9b7520, RefObj_9b7520, FixedStr_9b7520, OutVal_9b7520, HashEntry_9b7520, ScatterTable_9b7520, ComputeCrc32U32_9b7520, ReleaseRef_9b7520, CopyFixedStr_9b7520: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_9b7520
{
    long refCount;
};
static_assert(offsetof(RefObj_9b7520, refCount) == 0x00, "RefObj_9b7520::refCount offset");

struct FixedStr_9b7520
{
    const char* data;
};
static_assert(sizeof(FixedStr_9b7520) == 0x08, "FixedStr_9b7520 size");

struct OutVal_9b7520
{
    RefObj_9b7520* refPtr00;
    FixedStr_9b7520 str08;
    FixedStr_9b7520 str10;
};
static_assert(offsetof(OutVal_9b7520, refPtr00) == 0x00, "OutVal_9b7520::refPtr00 offset");
static_assert(offsetof(OutVal_9b7520, str08) == 0x08, "OutVal_9b7520::str08 offset");
static_assert(offsetof(OutVal_9b7520, str10) == 0x10, "OutVal_9b7520::str10 offset");

struct HashEntry_9b7520
{
    std::uint32_t key00;
    std::uint32_t unk04;
    RefObj_9b7520* refPtr08;
    FixedStr_9b7520 str10;
    FixedStr_9b7520 str18;
    HashEntry_9b7520* next20;
};
static_assert(offsetof(HashEntry_9b7520, key00) == 0x00, "HashEntry_9b7520::key00 offset");
static_assert(offsetof(HashEntry_9b7520, refPtr08) == 0x08, "HashEntry_9b7520::refPtr08 offset");
static_assert(offsetof(HashEntry_9b7520, str10) == 0x10, "HashEntry_9b7520::str10 offset");
static_assert(offsetof(HashEntry_9b7520, str18) == 0x18, "HashEntry_9b7520::str18 offset");
static_assert(offsetof(HashEntry_9b7520, next20) == 0x20, "HashEntry_9b7520::next20 offset");
static_assert(sizeof(HashEntry_9b7520) == 0x28, "HashEntry_9b7520 size");

struct ScatterTable_9b7520
{
    std::uint8_t unk00[0x0C];
    std::uint32_t capacity0C;
    std::uint8_t unk10[0x08];
    HashEntry_9b7520* sentinel18;
    std::uint8_t unk20[0x08];
    HashEntry_9b7520* entries28;
};
static_assert(offsetof(ScatterTable_9b7520, capacity0C) == 0x0C, "ScatterTable_9b7520::capacity0C offset");
static_assert(offsetof(ScatterTable_9b7520, sentinel18) == 0x18, "ScatterTable_9b7520::sentinel18 offset");
static_assert(offsetof(ScatterTable_9b7520, entries28) == 0x28, "ScatterTable_9b7520::entries28 offset");

void ComputeCrc32U32_9b7520(std::uint32_t* outHash, std::uint32_t key);
void ReleaseRef_9b7520(RefObj_9b7520* obj);
void CopyFixedStr_9b7520(FixedStr_9b7520* dst, const FixedStr_9b7520* src);

/// Look up *key in table and copy its ref-counted pointer and two strings into outVal if found.
bool Function9b7520(const ScatterTable_9b7520* table, const std::uint32_t* key, OutVal_9b7520* outVal);
