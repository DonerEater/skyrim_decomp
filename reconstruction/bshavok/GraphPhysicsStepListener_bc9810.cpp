// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbc9810 GraphPhysicsStepListener_bc9810::StepGraphs
// CI hash: 0xbc9810 ?StepGraphs@GraphPhysicsStepListener_bc9810@@UEAAXMM@Z
// 0xbc9920 GraphPhysicsStepListener_bc9810::FinishGraphs
// CI hash: 0xbc9920 ?FinishGraphs@GraphPhysicsStepListener_bc9810@@UEAAXXZ
// Adapted bodies: BSReadLockGuard and BSWriteLockGuard follow CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), through the included header; no other
#include "GraphPhysicsStepListener_bc9810.h"

// Steps every waiting graph.
void GraphPhysicsStepListener_bc9810::StepGraphs(float a_unk1, float a_unk2)
{
    if (graphCount > 0) {
        BSReadLockGuard guard(lock);
        ScratchBuffer   scratch;
        void* const     buffer = scratch.Get();
        for (std::uint32_t i = 0; i < graphCount; ++i) {
            if (fixedGraphs[i]) {
                fixedGraphs[i]->Functionbca840(a_unk1, a_unk2, buffer);
            }
        }
        const std::uint32_t count = moreGraphs.size;
        for (std::uint32_t i = 0; i < count; ++i) {
            if (moreGraphs[i]) {
                moreGraphs[i]->Functionbca840(a_unk1, a_unk2, buffer);
            }
        }
    }
}

// Finishes the step of every waiting graph and lets all of them go.
void GraphPhysicsStepListener_bc9810::FinishGraphs()
{
    BSWriteLockGuard guard(lock);
    if (graphCount > 0) {
        ScratchBuffer scratch;
        void* const   buffer = scratch.Get();
        for (std::uint32_t i = 0; i < graphCount; ++i) {
            GraphPointer& graph = fixedGraphs[i];
            graph->Functionbcab40(buffer);
            graph.reset();
        }
        const std::uint32_t count = moreGraphs.size;
        for (std::uint32_t i = 0; i < count; ++i) {
            moreGraphs[i]->Functionbcab40(buffer);
        }
        graphCount = 0;
        moreGraphs.Clear();
    }
}
