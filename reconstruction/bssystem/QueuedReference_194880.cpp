// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_3_f4.cpp:343
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x194880 QueuedReference::CreateAnimationGraph
// Adapted bodies: QueuedReference::CreateAnimationGraph from the cited sibling
#include "QueuedReference_194880.h"

static constexpr std::uint32_t    kMemoryContext = 0x3A;
static constexpr std::uint32_t    kProjectCount = 2;
static constexpr IO_TASK_PRIORITY kPriority = static_cast<IO_TASK_PRIORITY>(3);

// Waits for the projects named in the queue entry, then loads the graphs of the biped.
void QueuedReference::CreateAnimationGraph(const NiPointer<TESObjectREFR>& aspHolder)
{
    AutoMemContext context(kMemoryContext);
    if (aspHolder && !aspHolder->HasAnimationGraphManager()) {
        if (ProjectToLoadA[0].QLength() != 0) {
            AnimationSystemUtils::QueuedReferenceAnimationTask task(aspHolder, ProjectToLoadA, kProjectCount, kPriority);
            task.AttemptForceProcess();
            // The parts of the body have graphs of their own.
            BSTSmartPointer<BipedAnim> biped;
            biped = aspHolder->GetBiped2();
            if (biped) {
                biped->LoadBipedAnimationGraphs();
            }
        }
    }
}
