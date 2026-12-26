// Source exposure: mixed (the pinned image listing; the sources of the included headers, named there: CrashLogger PDB names, community declarations, Fallout 4 symbol names, sibling game code).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CollectorHolder3ffd00, Target3ffd00, collector, target, FreeHolder, a_holder: STANDIN GUESS(low); no source names the class, which the callers 0x3ff440 and 0x105e2c0 keep in globals
// kMemoryContext: GUESS(low)
// AutoMemContext, hkpAllCdPointCollector, NiPointer, NiRefObject, MemoryManager: declared in the included headers, labelled there
// Adapted bodies: none
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../bshavok/hkpAllCdPointCollector_3ffbe0.h"
#include "../../gamebryo/nimain/NiPointer.h"

#include <cstddef>
#include <cstdint>

// A contact collector together with the counted object it works for.
template <class T>
class CollectorHolder3ffd00
{
public:
    // The memory context in which the object is given back.
    static constexpr std::uint32_t kMemoryContext = 0x34;

    ~CollectorHolder3ffd00()
    {
        const AutoMemContext context(kMemoryContext);
        target = nullptr;
    }

    static void operator delete(void* a_holder) { MemoryManager::Instance().Deallocate(a_holder, true); }

    // Emission helper, not compared (docs/declaration-kit.md).
    static void FreeHolder(CollectorHolder3ffd00* a_holder) { delete a_holder; }

    hkpAllCdPointCollector collector;  // 000
    NiPointer<T>           target;     // 220
};

// The counted object of the first kind of holder.
class Target3ffd00 : public NiRefObject
{
};
static_assert(offsetof(CollectorHolder3ffd00<Target3ffd00>, target) == 0x220, "CollectorHolder3ffd00::target offset");
static_assert(sizeof(CollectorHolder3ffd00<Target3ffd00>) == 0x230, "CollectorHolder3ffd00 size");
