// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function41dd70, g_unk20a1420, g_unk20a1438, kPercent, a_value, a_percent: GUESS(low); the globals are named by address, their purpose is unknown
#pragma once

// The share that one percent stands for.
constexpr float kPercent = 0.01f;

extern float g_unk20a1420;  // the divisor at 100 percent
extern float g_unk20a1438;  // the divisor at 0 percent

float Function41dd70(float a_value, float a_percent);  // compared: 0x41dd70
