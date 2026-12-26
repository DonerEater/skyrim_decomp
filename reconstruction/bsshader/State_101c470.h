// Source exposure: mixed (the sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing; names from BSTArray.h and NiPointer.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: State::~State.
// State: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view, another one is in bsshader/State_101c660.h
// State::defaultTextureProjNoiseMap, State::defaultTextureProjDiffuseMap, State::defaultTextureProjNormalMap, State::defaultTextureProjNormalDetailMap, State::unk20: CRASHLOGGER_PDB(59818@2026.10.24); the counted pointers stand at the offsets of that type
// State::~State, CameraStateData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// State::cameraStates: GUESS(low); named as in bsshader/State_101c660.h
// State::unknown70, State::unknown78, State::unknown80, State::unknown88, State::unknown90, State::unknown98, State::unknownA0, State::unknownA8, State::unknownB0: GUESS(low); placeholder names
// BSTArray, NiPointer, NiRefObject: from the headers that the exposure line names, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiPointer.h"

struct CameraStateData;

// guess: a state of the renderer that several of its parts use; only the members that the destructor releases are known here.
// The class of 0x101c660 cannot serve here: it keeps the camera states in a plain record without a destructor, whose
// typed members its own compared function reads, while this destructor needs the engine's array at that place.
class State
{
public:
    // Drops the camera states (cached ones, by a guess) and the counted objects; the members do all of it.
    ~State();  // compared: 0x101c470

    NiPointer<NiRefObject> defaultTextureProjNoiseMap;         // 00
    NiPointer<NiRefObject> defaultTextureProjDiffuseMap;       // 08
    NiPointer<NiRefObject> defaultTextureProjNormalMap;        // 10
    NiPointer<NiRefObject> defaultTextureProjNormalDetailMap;  // 18
    std::uint8_t unk20[0x50];                                  // 20
    NiPointer<NiRefObject> unknown70;                          // 70
    NiPointer<NiRefObject> unknown78;                          // 78
    NiPointer<NiRefObject> unknown80;                          // 80
    NiPointer<NiRefObject> unknown88;                          // 88
    NiPointer<NiRefObject> unknown90;                          // 90
    NiPointer<NiRefObject> unknown98;                          // 98
    NiPointer<NiRefObject> unknownA0;                          // A0
    NiPointer<NiRefObject> unknownA8;                          // A8
    NiPointer<NiRefObject> unknownB0;                          // B0
    BSTArray<CameraStateData> cameraStates;                    // B8
};
static_assert(offsetof(State, unknown70) == 0x70, "State::unknown70 offset");
static_assert(offsetof(State, cameraStates) == 0xB8, "State::cameraStates offset");
