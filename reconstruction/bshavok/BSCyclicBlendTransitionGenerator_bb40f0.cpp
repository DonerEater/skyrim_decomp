// Source exposure: mixed (community headers through hkMonitorStream_bb3c80.h; CrashLogger PDB names and layouts through hkbGenerator_bb1150.h; sibling decompilation code through hkaSkeleton_bf2d40.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xbb40f0 BSCyclicBlendTransitionGenerator::GetChildren
// 0xbb3c80 BSCyclicBlendTransitionGenerator::Update
#include "BSCyclicBlendTransitionGenerator_bb40f0.h"

#include "leaves/FieldQueries.h"
#include "hkMonitorStream_bb3c80.h"
#include "hkbBehaviorGraph_bb3c80.h"

// Reports the generator and, while it blends, the one it blends with.
void BSCyclicBlendTransitionGenerator::GetChildren(std::uint32_t a_flags, ChildrenInfo& a_children)
{
    // The accepted function counts the same two generators; its header has its own view of this class.
    const std::int32_t count = FieldQueries::CountSources_bb4540(reinterpret_cast<const FieldQueryData::QuerySources*>(this));
    SetSize(*a_children.children, count);

    const bool onlyActive = (a_flags & kActiveOnly) != 0;
    if (generator) {
        a_children.children->_data[0].node = generator;
        a_children.children->_data[0].unk0A = onlyActive;
    }
    if (mode == Mode::kBlending && blendGenerator) {
        a_children.children->_data[1].node = blendGenerator;
        a_children.children->_data[1].unk0A = onlyActive;
    }
    a_children.unk0A = onlyActive;
}

// Moves the blend on. When it starts or ends, the active nodes of the graph have to be collected again.
void BSCyclicBlendTransitionGenerator::Update(const hkbContext& a_context, float a_timestep)
{
    AddTimerCommand(g_timerCyclicBlendUpdate);
    if (mode != Mode::kIdle) {
        ChildBlendInfo* info = FindChildInfo(a_context, generator);
        if (info) {
            info->weight = blendParameter;
        }

        if (mode == Mode::kStartBlending) {
            mode = Mode::kBlending;
            if (a_context.character->behaviorGraph) {
                a_context.character->behaviorGraph->updateActiveNodes = true;
            }
        } else if (mode == Mode::kBlending && transitionEffect) {
            transitionEffect->UpdateBlend(a_context, a_timestep, this);
            if (transitionEffect->IsDone()) {
                mode = Mode::kPlaying;
                if (a_context.character->behaviorGraph) {
                    a_context.character->behaviorGraph->updateActiveNodes = true;
                }
            }
        }
    }
    AddTimerCommand(g_timerEnd);
}
