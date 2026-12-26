// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bshavok/hkpWorld_b5a190.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xadae70 Functionadae70
// CI hash: 0xadae70 ?Functionadae70@@YAXMPEAXPEAUObject3_adae70@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418c0000_3_o2.cpp:100
// Adapted bodies: Functionadae70, from src/f4staging/f4blk_1418c0000_3_o2.cpp (0x1418c3560) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_adae70.h"

// guess: between two timer marks, calls Functionacd4b0, slot 05 of the object in unk58 and Functionacd4b0 again, with Functionadb300 before the first call (0) and before the last (1) when a_recorder is set, and Functionac6f60 at the end when unk30 is set.
void Functionadae70(float a_delta, void* a_context, Object3_adae70* a_data, void* a_recorder)
{
    hkTimerSplitList(g_timerName19c1140);
    Object4_adae70* solver = a_data->unk58;
    void* buffer = a_data->unk80;
    if (a_recorder != 0) {
        Functionadb300(a_recorder, a_data, buffer, 0);
    }
    Functionacd4b0(solver, a_context, buffer);
    solver->Unk_05(a_context, a_delta);
    if (a_recorder != 0) {
        Functionadb300(a_recorder, a_data, buffer, 1);
    }
    Functionacd4b0(solver, a_context, buffer);
    if (a_data->unk30 != 0) {
        Functionac6f60(a_data->unk30, a_context);
    }
    hkTimerSplitList(g_timerName19c09c0);
}
