// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8f3410, Actor_8f3410, GetFactor8f1ad0, GetReach8669a0, GetDistanceSq86a730: GUESS(low) STANDIN
// Interpolate8f1b70, g_pad20a1bb8, g_min20a1b88, g_max20a1b70, g_low20a1ba0: GUESS(low) STANDIN
#pragma once

struct Actor_8f3410;

float GetFactor8f1ad0(Actor_8f3410* a_actor);
float GetReach8669a0(Actor_8f3410* a_actor, Actor_8f3410* a_target);
float GetDistanceSq86a730(Actor_8f3410* a_actor, Actor_8f3410* a_target);
float Interpolate8f1b70(float a_t, float a_min, float a_max);

extern float g_pad20a1bb8;
extern float g_min20a1b88;
extern float g_max20a1b70;
extern float g_low20a1ba0;

float Function8f3410(Actor_8f3410* a_actor, Actor_8f3410* a_target);  // compared: 0x8f3410
