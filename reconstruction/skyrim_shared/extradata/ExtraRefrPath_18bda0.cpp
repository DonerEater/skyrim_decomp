// Source exposure: mixed (community declarations; sibling sources; merged units; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_3_o2.cpp:45
// Adapted bodies: ExtraRefrPath::LoadGame, after the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x18bda0 ExtraRefrPath::LoadGame
#include "ExtraRefrPath_18bda0.h"

// Restores the path of a moving reference from a save.
void ExtraRefrPath::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    a_buffer->LoadFloats(&startPos.x, sizeof(startPos));
    a_buffer->LoadFloats(&startTangent.x, sizeof(startTangent));
    a_buffer->LoadFloats(&startEuler.x, sizeof(startEuler));
    a_buffer->LoadFloats(&goalPos.x, sizeof(goalPos));
    a_buffer->LoadFloats(&goalTangent.x, sizeof(goalTangent));
    a_buffer->LoadFloats(&goalEuler.x, sizeof(goalEuler));
    a_buffer->LoadFloats(&speed, sizeof(speed));
    a_buffer->LoadFloats(&maxRotSpeed, sizeof(maxRotSpeed));
    a_buffer->LoadFloats(&currentParameter, sizeof(currentParameter));

    std::uint32_t pathType;
    a_buffer->LoadDataEndian(&pathType, sizeof(pathType), sizeof(pathType));
    type = static_cast<PATH_TYPE>(pathType);
}
