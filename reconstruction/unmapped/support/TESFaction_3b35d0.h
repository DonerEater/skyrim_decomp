// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// TESFaction: CRASHLOGGER_PDB(59818@2026.10.24)
// FactionFormBase, FactionComponentBase, FactionNameString, FactionFullNameBase, FactionReactionBase, FactionRankHead, FactionTimerF0, formType1A, crime50, unk58, unk5C, FactionCrimeData, FactionVendorData, crime60, vendorA8, unk00, unk08, unk1B, unk30, unk32, unk34, unk38, flag30, flag31, data, item, next, name08, ranksE0, timerF0, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class FactionFormBase
{
public:
    FactionFormBase();           // 0x1e3020
    virtual ~FactionFormBase();  // 0x1e3350

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType1A;   // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(offsetof(FactionFormBase, formType1A) == 0x1A, "formType1A offset");
static_assert(sizeof(FactionFormBase) == 0x20, "FactionFormBase size");

class FactionComponentBase
{
public:
    virtual ~FactionComponentBase();  // 0x146400
};
static_assert(sizeof(FactionComponentBase) == 0x08, "FactionComponentBase size");

struct FactionNameString
{
    FactionNameString();  // 0x20d030

    const char* data;  // 00
};
static_assert(sizeof(FactionNameString) == 0x08, "FactionNameString size");

class FactionFullNameBase : public FactionComponentBase
{
public:
    FactionFullNameBase()
        : name08()
    {
    }

    ~FactionFullNameBase() override;  // 0x14c680

    FactionNameString name08;  // 08
};
static_assert(sizeof(FactionFullNameBase) == 0x10, "FactionFullNameBase size");

class FactionReactionBase
{
public:
    FactionReactionBase();  // 0x1ef940
    virtual ~FactionReactionBase();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FactionReactionBase) == 0x20, "FactionReactionBase size");

// Head node of the rank list, empty on construction.
struct FactionRankHead
{
    // Built empty.
    FactionRankHead()
        : item(nullptr)
        , next(nullptr)
    {
    }

    void* item;  // 00
    void* next;  // 08
};
static_assert(sizeof(FactionRankHead) == 0x10, "FactionRankHead size");

// Three members at the end of the faction.
struct FactionTimerF0
{
    // Built empty.
    FactionTimerF0()
    {
        unk08 = -3.4028234663852886e+38f;
        unk00 = 0u;
    }

    std::uint64_t unk00;  // 00
    float         unk08;  // 08
    float         unk0C;  // 0C
};
static_assert(sizeof(FactionTimerF0) == 0x10, "FactionTimerF0 size");

// A block that the constructor clears as one.
struct FactionCrimeData
{
    void*         unk00[6];  // 00
    std::uint8_t  flag30;    // 30
    std::uint8_t  flag31;    // 31
    std::uint8_t  unk32[6];  // 32
    std::uint64_t unk38[2];  // 38
};
static_assert(sizeof(FactionCrimeData) == 0x48, "FactionCrimeData size");

// A second block that the constructor clears as one.
struct FactionVendorData
{
    std::uint64_t unk00[6];  // 00
    std::int32_t  unk30;     // 30
    std::uint32_t unk34;     // 34
};
static_assert(sizeof(FactionVendorData) == 0x38, "FactionVendorData size");

class TESFaction
    : public FactionFormBase
    , public FactionFullNameBase
    , public FactionReactionBase
{
public:
    TESFaction();  // compared: 0x3b35d0

    void*           crime50;   // 50
    std::uint32_t   unk58;     // 58
    std::uint32_t   unk5C;     // 5C
    FactionCrimeData crime60;  // 60
    FactionVendorData vendorA8; // A8
    FactionRankHead ranksE0;   // E0
    FactionTimerF0  timerF0;   // F0
};
static_assert(offsetof(TESFaction, crime50) == 0x50, "crime50 offset");
static_assert(offsetof(TESFaction, crime60) == 0x60, "crime60 offset");
static_assert(offsetof(TESFaction, vendorA8) == 0xA8, "vendorA8 offset");
static_assert(offsetof(TESFaction, ranksE0) == 0xE0, "ranksE0 offset");
static_assert(offsetof(TESFaction, timerF0) == 0xF0, "timerF0 offset");
