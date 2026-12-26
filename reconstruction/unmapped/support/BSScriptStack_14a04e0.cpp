// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSScript::BSScriptStack_14a04e0::CalculateVariablePosition.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14a04e0 BSScript::BSScriptStack_14a04e0::CalculateVariablePosition
// CI hash: 0x14a04e0 ?CalculateVariablePosition@BSScriptStack_14a04e0@BSScript@@QEBAXPEBVStackFrame_14a04e0@2@IAEAI1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142700000_5_o2.cpp:37
// Adapted bodies: BSScript::BSScriptStack_14a04e0::CalculateVariablePosition.
#include "BSScriptStack_14a04e0.h"

namespace BSScript
{
// Computes the memory page index and byte offset for variable auiIndex in apFrame.
void BSScriptStack_14a04e0::CalculateVariablePosition(
    const StackFrame_14a04e0* apFrame,
    unsigned int auiIndex,
    unsigned int& aruiPageIndex,
    unsigned int& aruiByteOffset) const
{
    if (aruiPageIndex >= kPages.size || !kPages[aruiPageIndex].pPage->IsInRange(apFrame))
    {
        aruiPageIndex = GetPageForFrame(apFrame);
    }

    aruiByteOffset = static_cast<unsigned int>(
        reinterpret_cast<const std::uint8_t*>(apFrame + 1) - kPages[aruiPageIndex].pPage->cData) +
        auiIndex * static_cast<unsigned int>(sizeof(Variable_14a04e0));

    while (static_cast<std::uint64_t>(aruiByteOffset) + sizeof(Variable_14a04e0) > kPages[aruiPageIndex].pPage->uiPageSize)
    {
        unsigned int uiPageSize = kPages[aruiPageIndex].pPage->uiPageSize;
        aruiByteOffset += kPages[aruiPageIndex].uiAvailableMemoryInBytes - uiPageSize;
        ++aruiPageIndex;
    }
}
}
