// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x33d1c0 ConditionFunctions::GetPathingTargetAngleOffset
// CI hash: 0x33d1c0 ?GetPathingTargetAngleOffset@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404d0000_5_o2.cpp:49
// Adapted bodies: the steps of the evaluation, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404d0000_5_o2.cpp:49 (CC0-1.0)
#include "ConditionFunctions_33d1c0.h"

#include <cmath>

extern const char g_format1839060[];
extern const char g_format1839090[];
extern const char g_format18390c0[];
extern const char g_format1839100[];
extern const char g_format1839138[];

// Sets the result to the calling actor's pathing target angle offset about the axis given as the letter X, Y or Z, in
// degrees from 0 to 360. A missing reference, a non-actor, an actor whose process level is not zero prints a message
// instead, and a bad axis prints a message and gives zero; in console mode the axis and the result are printed.
bool ConditionFunctions::GetPathingTargetAngleOffset(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    constexpr float kDegreesPerRadian = 57.295776f;
    constexpr float kFullTurn = 360.0f;

    const int axis = static_cast<int>(reinterpret_cast<std::intptr_t>(a_param1));
    if (a_thisObj) {
        Character* const actor = a_thisObj->AsCharacter();
        if (actor) {
            AIProcess* const process = actor->currentProcess;
            if (actor->GetProcessLevel() == 0) {
                const NiPoint3 offset = *process->Function703010();
                float          angle;
                switch (axis) {
                case 'X':
                    angle = offset.x * kDegreesPerRadian;
                    break;
                case 'Y':
                    angle = offset.y * kDegreesPerRadian;
                    break;
                case 'Z':
                    angle = offset.z * kDegreesPerRadian;
                    break;
                default:
                    ConsoleLog::GetSingleton()->Function90f1b0(g_format1839060);
                    angle = 0.0f;
                    break;
                }
                if (angle > kFullTurn) {
                    angle = std::fmod(angle, kFullTurn);
                } else if (angle < 0.0f) {
                    angle = std::fmod(angle, kFullTurn) + kFullTurn;
                }
                a_result = angle;
                if (Script_tls_0x600) {
                    ConsoleLog::GetSingleton()->Function90f1b0(g_format1839090, axis, angle);
                }
            } else {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format18390c0);
            }
        } else {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1839100);
        }
    } else {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1839138);
    }
    return true;
}
