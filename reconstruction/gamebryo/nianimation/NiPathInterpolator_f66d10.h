// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling sources; names from a sibling symbol file (fo4-pdb); Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched 0xf64340 (reconstruction/gamebryo/nianimation/NiTransformInterpolator_f64340.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: as named in the .cpp file. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPathInterpolator, NiKeyBasedInterpolator: EXE_RTTI
// NiPathInterpolator::CreateClone, NiObject, NiCloningProcess, NiPoint3, NiQuaternion, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance, flags, lastPathIndex, lastPercentIndex, pathData, percentData, partialLengths, totalLength, maxBankAngle, smoothing, followAxis, maxCurvature, bankDirection, rotation, position, lastTime: SYMBOLS(fo4-pdb)
// CreateObject: GUESS(low); the stream loader registration takes its address
// NiPointer, NiPosData, NiFloatData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearCVData, FreePartialLength, ptr: GUESS(low); the names the matched 0xf64f40 uses (reconstruction/gamebryo/nianimation/NiPathInterpolator_f64f40.h)
// CopyMembers, unk10, a_dest, a_cloning, a_other, a_size: GUESS(low)
// g_invalidQuaternion, g_invalidInterpVec3: GUESS(low); the names the merged NiQuaternionInterpolator_f85aa0.h and NiPoint3Interpolator_f84cf0.h use
// Partial declaration of NiPathInterpolator for this unit: units of its other functions still keep their own (open R1 work).
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

// The path positions.
class NiPosData : public NiObject
{
};

// The path percentages.
class NiFloatData : public NiObject
{
};

// Frees the memory of the partial lengths.
void FreePartialLength(float* ptr);

class NiPoint3
{
public:
    NiPoint3& operator=(const NiPoint3& a_other)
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

class NiQuaternion
{
public:
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

extern const NiQuaternion g_invalidQuaternion;  // rva: 0x331ec90
extern const NiPoint3 g_invalidInterpVec3;      // rva: 0x20cf2c0

class NiKeyBasedInterpolator : public NiObject
{
public:
    NiKeyBasedInterpolator();  // out of line, at 0xf6e9c0
    ~NiKeyBasedInterpolator() override;

    std::uint8_t unk10[0x8];  // 10
};

class NiPathInterpolator : public NiKeyBasedInterpolator
{
public:
    // The engine heap; the factory and CreateClone (compared in NiPathInterpolator_f64540.cpp) test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // An interpolator without data; its last value is the invalid one, so the first update computes it.
    NiPathInterpolator()
    {
        rotation = g_invalidQuaternion;
        position = g_invalidInterpVec3;
        lastPathIndex = 0;
        lastPercentIndex = 0;
        maxBankAngle = 0.0f;
        smoothing = 0.0f;
        bankDirection = 1;
        followAxis = 0;
        maxCurvature = 0.0f;
        partialLengths = nullptr;
        ClearCVData();
        totalLength = -1.0f;
        flags = 3;
        lastTime = -3.4028234663852886e+38f;
    }
    ~NiPathInterpolator() override;

    // Drops the partial lengths, if there are any.
    void ClearCVData()
    {
        if (partialLengths) {
            FreePartialLength(partialLengths);
            partialLengths = nullptr;
        }
    }

    static NiObject* CreateObject();                                 // compared: 0xf66d10
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;     // compared: 0xf64540, in NiPathInterpolator_f64540.cpp
    void CopyMembers(NiPathInterpolator* a_dest, NiCloningProcess& a_cloning);

    std::uint16_t flags;                 // 18
    std::uint32_t lastPathIndex;         // 1C
    std::uint32_t lastPercentIndex;      // 20
    NiPointer<NiPosData> pathData;       // 28
    NiPointer<NiFloatData> percentData;  // 30
    float* partialLengths;               // 38
    float totalLength;                   // 40
    float maxBankAngle;                  // 44
    float smoothing;                     // 48
    std::int16_t followAxis;             // 4C
    float maxCurvature;                  // 50
    std::int32_t bankDirection;          // 54
    NiQuaternion rotation;               // 58
    NiPoint3 position;                   // 68
    float lastTime;                      // 74
};
static_assert(sizeof(NiPathInterpolator) == 0x78, "the allocation size both functions request");
static_assert(offsetof(NiPathInterpolator, pathData) == 0x28, "pathData offset");
