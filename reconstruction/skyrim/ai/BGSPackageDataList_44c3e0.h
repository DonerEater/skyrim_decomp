// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BGSPackageDataList, BGSPackageDataList::RemapInterruptData: CRASHLOGGER_PDB(59818@2026.10.24)
// InterruptHandle, PackageData, values, tags, count: GUESS(low)
#pragma once

#include <cstdint>

struct InterruptHandle
{
    std::uint32_t value;

    InterruptHandle(const InterruptHandle& other) : value(other.value) {}
};

struct PackageData
{
    virtual ~PackageData();
    virtual void vslot1();
    virtual void vslot2();
    virtual void vslot3();
    virtual void vslot4();
    virtual void vslot5();
    virtual void Remap(std::uint32_t a1, std::uint32_t a2, InterruptHandle a3);
};

class BGSPackageDataList
{
public:
    PackageData** values;
    std::uint8_t* tags;
    std::uint16_t count;

    void RemapInterruptData(std::uint32_t a1, std::uint32_t a2, InterruptHandle a3);
};
