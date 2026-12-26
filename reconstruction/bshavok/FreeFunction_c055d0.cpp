// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc055d0 ResolveAgentType_c055d0
// Adapted bodies: none
#include "FreeFunction_c055d0.h"

// Resolves the collision agent type and whether the two input shapes should be swapped.
void ResolveAgentType_c055d0(const AgentInput_c055d0* a_inputA, const AgentInput_c055d0* a_inputB,
    const DispatchEnv_c055d0* a_env, std::int32_t* a_outType, std::int32_t* a_outFlipped)
{
    const Dispatcher_c055d0* disp = a_env->dispatcher;
    const std::int32_t       typeA = a_inputA->shape->type;
    const std::int32_t       typeB = a_inputB->shape->type;

    std::int32_t agentType;
    if (a_env->useAltTable != 0) {
        agentType = disp->altTable[typeA][typeB];
    } else {
        agentType = disp->mainTable[typeA][typeB];
    }

    std::int32_t flipped = disp->agents[agentType].isFlipped == 2 ? 1 : 0;
    if (agentType == 1) {
        const std::uint8_t idx = disp->secondaryTable[typeA][typeB];
        flipped = disp->secondaryEntries[idx].flag != 0 ? 1 : 0;
    }

    *a_outFlipped = flipped;
    if (flipped != 0) {
        if (a_env->useAltTable != 0) {
            *a_outType = disp->altTable[typeB][typeA];
        } else {
            *a_outType = disp->mainTable[typeB][typeA];
        }
    } else {
        *a_outType = agentType;
    }
}
