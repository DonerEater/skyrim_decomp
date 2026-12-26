// Source exposure: mixed (class names from the run-time type information of the image; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x724400 ActorProcess::Function724400
// Adapted bodies: none
#include "ActorProcess_724400.h"

constexpr float kRadiansPerDegree = 0.017453292f;

// Takes an amount, converted from degrees to radians, off a value of the middle-high process data. Does nothing without that data.
void ActorProcess::Function724400(float a_degrees)
{
    if (middleHigh) {
        middleHigh->unk2A0 -= a_degrees * kRadiansPerDegree;
    }
}
