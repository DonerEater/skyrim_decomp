// Source exposure: mixed (the pinned image listing and its run-time type information; through hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkPackfileData: EXE_RTTI STANDIN; declared again because the merged headers of the class leave out the first two arrays and the base
// hkReferencedObject::CalcContentStatistics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkPackfileData::CalcContentStatistics, a_collector, a_class: GUESS(low); the override, named after the slot of hkReferencedObject
// Slot01, unk10, unk58, unk68, unk78, unk88, Entry68_cbff40, Entry78_cbff40, Entry88_cbff40, unk00, unk08, g_str_1a1b9d0, g_str_1a1b9d8, g_str_1a1b9e0, g_str_1a1b9e8: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkPackfileData (hkResource)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkClass_b05680.h"

// Texts of the game, referred to and not repeated here.
extern const char g_str_1a1b9d0[];  // data at 0x1a1b9d0
extern const char g_str_1a1b9d8[];  // data at 0x1a1b9d8
extern const char g_str_1a1b9e0[];  // data at 0x1a1b9e0
extern const char g_str_1a1b9e8[];  // data at 0x1a1b9e8

struct Entry68_cbff40
{
    void* unk00;  // 00
    void* unk08;  // 08
};

struct Entry78_cbff40
{
    void* unk00;  // 00
    void* unk08;  // 08
};

struct Entry88_cbff40
{
    void* unk00;  // 00
    void* unk08;  // 08
};

// A loaded data file; only its arrays are declared.
class hkPackfileData : public hkReferencedObject
{
public:
    virtual void Slot01();  // 01, the base table's second slot; not used here
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02

    std::uint64_t           unk10[9];  // 10
    hkArray<void*>          unk58;     // 58
    hkArray<Entry68_cbff40> unk68;     // 68
    hkArray<Entry78_cbff40> unk78;     // 78
    hkArray<Entry88_cbff40> unk88;     // 88
};
static_assert(offsetof(hkPackfileData, unk58) == 0x58, "hkPackfileData::unk58 offset");
static_assert(offsetof(hkPackfileData, unk88) == 0x88, "hkPackfileData::unk88 offset");
