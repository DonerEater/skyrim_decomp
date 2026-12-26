// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb6cdb0 Simulation_b6cdb0::StepDeltaTime
// Adapted bodies: none
#include "Simulation_b6cdb0.h"

// Builds step timing information, notifies the world and solver, and advances continuous simulation.
std::int32_t Simulation_b6cdb0::StepDeltaTime(float a_physicsDeltaTime)
{
    MonitorStream_b6cdb0::AddEvent(gTimerBegin_b6cdb0);

    StepInfo_b6cdb0 stepInfo;
    const float startTime = currentTime28;
    stepInfo.startTime = startTime;
    const float endTime = startTime + a_physicsDeltaTime;
    currentPsiTime2c = a_physicsDeltaTime;
    stepInfo.endTime = endTime;
    const float dt = endTime - startTime;
    stepInfo.deltaTime = dt;
    float invDt = 0.0f;
    if (dt != 0.0f) {
        invDt = 1.0f / dt;
    }
    stepInfo.invDeltaTime = invDt;

    world18->stepInfo2b0.quad = stepInfo.quad;
    world18->solverC8->stepInfo60.quad = stepInfo.quad;
    world18->broadPhase70->OnStep20(world18, stepInfo);

    const std::int32_t result = StepContinuous_b6cdb0(stepInfo);
    lastStepResult38 = result;
    if (result == 0) {
        flag20 = 0;
    }

    MonitorStream_b6cdb0::AddEvent(gTimerEnd_b6cdb0);
    return result;
}
