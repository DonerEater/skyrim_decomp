// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts and community declarations, also through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbb42e0 BSCyclicBlendTransitionGenerator::Generate
// Adapted bodies: none
#include "BSCyclicBlendTransitionGenerator_bb42e0.h"

// Outside a transition the output of the first child is handed on, unless it is missing or already the wanted one. During a
// transition the transition effect, if there is one, produces the output. All of it is timed.
void BSCyclicBlendTransitionGenerator::Generate(const hkbContext& a_context, hkbGeneratorOutput** a_childOutputs, hkbGeneratorOutput* a_output, float a_timeOffset)
{
    hkTimerCommandAdd(g_timerName1a038b0);
    if (blendState != kBlendStateTransition) {
        hkbGeneratorOutput* childOutput = a_childOutputs[0];
        if (a_output != childOutput && childOutput) {
            Functionaeca70(childOutput, a_output);
        }
    } else if (transitionEffect) {
        transitionEffect->Generate(a_context, a_childOutputs, a_output, a_timeOffset);
    }
    hkTimerCommandAdd(g_timerEnd);
}
