// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Stepper_afe840::Step.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xafe840 Stepper_afe840::Step
// CI hash: 0xafe840 ?Step@Stepper_afe840@@SAXPEAX000HM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_7_o2.cpp:599
// Adapted bodies: Stepper_afe840::Step.
#include "Stepper_afe840.h"

// Runs both halves of the step inside named timers.
void Stepper_afe840::Step(void* a_context, void* a_data, void* a_output, void* a_modifiers, std::int32_t a_count, float a_deltaTime)
{
    MonitorStream_afe840::BeginList(g_timerBeginList_afe840, g_timerBeginStep_afe840);
    GenerateStep_afe840(a_context, a_data, a_output, 0);
    MonitorStream_afe840::AddTimer(g_timerNextStep_afe840);
    ApplyStep_afe840(a_context, a_modifiers, a_count, a_deltaTime);
    MonitorStream_afe840::AddTimer(g_timerEndList_afe840);
}
