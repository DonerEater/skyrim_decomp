// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetCameraRoot: CRASHLOGGER_PDB(59818@2026.10.24)
// Point9677d0, Matrix9677d0, Quaternionef9250, NiNode9677d0, RaceSexCamera_9677d0: GUESS(low) STANDIN
// a_x, a_y, a_z, x, y, z, a_other, entry, Functionef9250, a_rotation, w, unk10, localRotation, localTranslate, unk78, worldTranslate, a_root, unk00, root, unk28, context: GUESS(low)
// rotation, translation: GUESS(low); named after the members of RaceSexCamera in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
#pragma once

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiPointer.h"

#include <cstdint>

// guess: the point class of the engine. Its written-out assignment is the one that NiPoint3 has in the merged headers
// bsscript/GameFunctions_3678f0.h and bshavok/bhkLiquidAction_10bf080.h.
class Point9677d0
{
public:
    Point9677d0(float a_x, float a_y, float a_z) :
        x(a_x),
        y(a_y),
        z(a_z)
    {
    }

    Point9677d0& operator=(const Point9677d0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Matrix9677d0
{
    float entry[3][3];  // 00
};

struct Quaternionef9250
{
    void Functionef9250(const Matrix9677d0& a_rotation);

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

class NiNode9677d0 : public NiRefObject
{
public:
    std::uint8_t unk10[0x38];    // 10
    Matrix9677d0 localRotation;  // 48
    Point9677d0 localTranslate;  // 6C
    std::uint8_t unk78[0x28];    // 78
    Point9677d0 worldTranslate;  // A0
};

class RaceSexCamera_9677d0
{
public:
    void SetCameraRoot(NiNode9677d0* a_root);

    std::uint8_t unk00[0x20];      // 00
    NiPointer<NiNode9677d0> root;  // 20
    std::uint8_t unk28[0x10];      // 28
    Point9677d0 translation;       // 38
    Quaternionef9250 rotation;     // 44
};
