// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CustomActorPackageData, ActorPackageData: EXE_RTTI; the merged CustomActorPackageData_7b8cb0.h has no constructor and keeps the member at 0x08 as one word
// TESPackage: EXE_RTTI STANDIN
// TESCustomPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCustomPackageData: GUESS(low); the name the merged unit skyrim/papyrus/Package_a5e930.h gives this callee
// Part44b580, Part44b580::Part44b580, Part44b580::CopyFrom, unk00, unk08, unk20, a_package, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The member that a package's data and an actor's copy of it share.
class Part44b580
{
public:
    Part44b580();                                // compared callee: 0x44b560
    ~Part44b580();                               // compared callee: 0x44b580
    void CopyFrom(const Part44b580* a_other);  // compared callee: 0x44ba30

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Part44b580) == 0x18, "Part44b580 size");

class TESCustomPackageData
{
public:
    std::uint64_t unk00;  // 00
    Part44b580    unk08;  // 08
};

class TESPackage
{
public:
    TESCustomPackageData* GetCustomPackageData() const;  // compared callee: 0x499c10
};

class ActorPackageData
{
public:
    ActorPackageData() {}
    virtual ~ActorPackageData();  // compared callee: 0x6e0fe0
};

class CustomActorPackageData : public ActorPackageData
{
public:
    explicit CustomActorPackageData(TESPackage* a_package);  // compared: 0x7b8810
    ~CustomActorPackageData() override;                      // 00, declared only

    Part44b580 unk08;  // 08
    void*      unk20;  // 20
};
static_assert(offsetof(CustomActorPackageData, unk20) == 0x20, "CustomActorPackageData::unk20 offset");
static_assert(sizeof(CustomActorPackageData) == 0x28, "the size its deleting destructor frees");
