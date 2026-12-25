// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x11a5390 Scaleform::HeapPT::Granulator::VisitMem
// Granulator, Granulator::VisitMem: CRASHLOGGER_PDB(59818@2026.10.24)
// MemVisitor, MemVisitor::Category: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, pageTable, a_visitor, a_category1, a_category2: GUESS(low)
// Obj_11b16a0, Function11b16a0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/FreeFunction_11b16a0.h"

namespace Scaleform
{
namespace HeapPT
{
// Is told of the memory that the heap manages.
class MemVisitor
{
public:
    enum Category : std::uint32_t
    {
    };
};

class Granulator
{
public:
    void VisitMem(MemVisitor* a_visitor, MemVisitor::Category a_category1, MemVisitor::Category a_category2);  // compared: 0x11a5390

    std::uint8_t unk00[0x98];  // 00
    Obj_11b16a0  pageTable;    // 98
};
static_assert(offsetof(Granulator, pageTable) == 0x98, "Granulator::pageTable offset");
}
}
