// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x11a5390 Scaleform::HeapPT::Granulator::VisitMem
// CI hash: 0x11a5390 ?VisitMem@Granulator@HeapPT@Scaleform@@QEAAXPEAVMemVisitor@23@W4Category@423@1@Z
// Adapted bodies: none
#include "Granulator_11a5390.h"

namespace Scaleform
{
namespace HeapPT
{
// Has the page table report its memory under the second category; the first is not used.
void Granulator::VisitMem(MemVisitor* a_visitor, MemVisitor::Category, MemVisitor::Category a_category2)
{
    Function11b16a0(&pageTable, a_visitor, a_category2);
}
}
}
