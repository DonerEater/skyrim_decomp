// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbSymbolIdMap, hkbSymbolIdMap::sub_140A14480: CRASHLOGGER_PDB(59818@2026.10.24)
// a_to, a_id, ToLocal, ToShared, IdTable, IdTable::Find, IdTable::elements, IdTable::numElements, IdTable::hashMod, a_key, a_default, sharedIds, localIds, unk00: GUESS(low)
// IdTable::Find is the function at 0xaa6960, which other units declare for tables of their own
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

// The numbers that one behaviour graph gives to shared names.
class hkbSymbolIdMap
{
public:
    // The number that a_to gives the symbol that has the number a_id here, or -1.
    std::int32_t sub_140A14480(const hkbSymbolIdMap* a_to, std::int32_t a_id) const;  // callee at 0xaf0420, declared only

    // A table from numbers to numbers. hkPointerMapStorage_b08ae0.h has the same table, but declares classes of hkbNode.h a second
    // time, so the two cannot be included together.
    struct IdTable
    {
        std::uint64_t Find(std::uint64_t a_key, std::uint64_t a_default) const;  // callee at 0xaa6960, declared only

        void*        elements;     // 00
        std::int32_t numElements;  // 08
        std::int32_t hashMod;      // 0C
    };

    // The number that all graphs use for the number a_id here. A negative number stays as it is.
    std::int32_t ToShared(std::int32_t a_id) const { return a_id >= 0 ? sharedIds._data[a_id] : a_id; }

    // The number here for the number a_id that all graphs use, or -1. A negative number stays as it is.
    std::int32_t ToLocal(std::int32_t a_id) const
    {
        return a_id >= 0 ? static_cast<std::int32_t>(localIds.Find(a_id + 1, static_cast<std::uint64_t>(-1))) : a_id;
    }

    std::uint8_t          unk00[0x10];  // 00
    hkArray<std::int32_t> sharedIds;    // 10
    IdTable               localIds;     // 20
};
static_assert(offsetof(hkbSymbolIdMap, localIds) == 0x20, "localIds offset");
