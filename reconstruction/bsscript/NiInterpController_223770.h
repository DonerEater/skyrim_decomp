// Source exposure: mixed (community headers, CrashLogger layouts, run-time type names, sibling game code, the pinned image listing).
// Code origin: adapted from the sibling bodies named below; declarations are stand-ins with names from the sources labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Stand-in declarations: NiRTTI, NiObjectNET, NiAVObject, NiTimeController, NiInterpController, NiMultiTargetTransformController.
// NiRTTI, NiObjectNET, NiAVObject, NiTimeController, NiInterpController, NiMultiTargetTransformController, NiObjectNET::GetController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMultiTargetTransformController::blendInterps, NiMultiTargetTransformController::targets, NiMultiTargetTransformController::numInterps: CRASHLOGGER_PDB(59818@2026.10.24)
// NiMultiTargetTransformController::ms_RTTI, NiInterpController::INVALID_INDEX, GetHighestPriority: SIBLING(fo4-private@1b765c70, author-permission)
// NiBlendTransformInterpolator: STANDIN EXE_RTTI; its members are guesses, labelled on the next lines
// NiBlendTransformInterpolator::highPriority: GUESS(low)
// NiBlendTransformInterpolator::unk08, NiBlendTransformInterpolator::flags, NiBlendTransformInterpolator::arraySize, NiBlendTransformInterpolator::interpolatorCount, NiBlendTransformInterpolator::singleIndex, NiBlendTransformInterpolator::unk1D, NiMultiTargetTransformController::GetIndex: GUESS(low); the names are those main's blend interpolator units use
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/GlobalFunc.cpp:21
// a_rtti, a_target, apObj, apRoot, controller, i, index, multi, unk00: GUESS(low)
#pragma once

#include <cstdint>

class NiRTTI;
class NiTimeController;

// The members of its NiBlendInterpolator base are declared here directly.
class NiBlendTransformInterpolator
{
public:
    virtual ~NiBlendTransformInterpolator();

    std::uint8_t unk08[0x10];        // 08
    std::uint8_t flags;              // 18
    std::uint8_t arraySize;          // 19
    std::uint8_t interpolatorCount;  // 1A
    std::uint8_t singleIndex;        // 1B
    char         highPriority;       // 1C
    std::uint8_t unk1D[0x2B];        // 1D
};
static_assert(sizeof(NiBlendTransformInterpolator) == 0x48, "NiBlendTransformInterpolator size");

class NiObjectNET
{
public:
    NiTimeController* GetController(const NiRTTI* a_rtti) const;
};

class NiAVObject : public NiObjectNET
{
};

class NiTimeController
{
public:
    std::uint8_t unk00[0x48];
};

class NiInterpController : public NiTimeController
{
public:
    static const unsigned short INVALID_INDEX;
};

class NiMultiTargetTransformController : public NiInterpController
{
public:
    static NiRTTI ms_RTTI;

    NiBlendTransformInterpolator* blendInterps;  // 48
    NiAVObject** targets;                        // 50
    unsigned short numInterps;                   // 58

    // The place of a target in the list, or INVALID_INDEX.
    unsigned short GetIndex(const NiAVObject* a_target) const
    {
        for (unsigned short i = 0; i < numInterps; ++i) {
            if (targets[i] == a_target) {
                return i;
            }
        }
        return INVALID_INDEX;
    }
};

int GetHighestPriority(NiAVObject* apRoot, NiAVObject* apObj);
