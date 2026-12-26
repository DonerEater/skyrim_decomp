// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through NiPointer.h, community declarations and sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CrossHairPickData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSingletonExplicit, T: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the class has this singleton base is a guess
// BSTSingletonExplicit::~BSTSingletonExplicit, ::singleton: GUESS(low)
// CrossHairPickData::pickCollider: CRASHLOGGER_PDB(59818@2026.10.24); there in the type record CrosshairPickData
// CrossHairPickData::unk00: GUESS(low)
// kCameraContext, memContext: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bshavok/bhkSimpleShapePhantom_409f20.h"
#include "gamebryo/nimain/NiPointer.h"

// The base of a class with one instance; the pointer to it is cleared when the instance goes.
template <class T>
struct BSTSingletonExplicit
{
    ~BSTSingletonExplicit() { singleton = nullptr; }

    static T* singleton;
};

// What the player's crosshair rests on.
class CrossHairPickData : public BSTSingletonExplicit<CrossHairPickData>
{
public:
    ~CrossHairPickData();

    std::uint8_t unk00[0x28];                       // 00
    NiPointer<bhkSimpleShapePhantom> pickCollider;  // 28
};
static_assert(offsetof(CrossHairPickData, pickCollider) == 0x28, "CrossHairPickData::pickCollider offset");
