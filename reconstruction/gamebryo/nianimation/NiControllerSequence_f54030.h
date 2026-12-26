// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited f4_decomp body; the cited fnv_decomp body, read for comparison, has the same steps; offsets, sizes and slots come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c11dc0.cpp:276
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence_noehsc_variant.cpp:1338
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c11dc0.cpp:30
// Adapted bodies: operator new[] (operatornew in the origin check) from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c11dc0.cpp:30 (CC0-1.0)
// NiInterpolator, NiInterpController, NiTextKeyExtraData, BSAnimNote, NiControllerSequence: EXE_RTTI; NiInterpolator, NiInterpController, NiTextKeyExtraData and BSAnimNote are partial views, NiInterpController and NiTextKeyExtraData without the classes between them and NiObject
// NiControllerSequence::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// pkDest, kCloning, aSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// InterpArrayItem, IDTag, NiAVObject, NiBlendInterpolator, NiControllerManager, NiStringPalette, NiCloningProcess, name, arraySize, arrayGrowBy, interpArray, idTagArray, seqWeight, textKeys, cycleType, frequency, beginKeyTime, endKeyTime, lastTime, weightedLastTime, lastScaledTime, owner, state, offset, startTime, endTime, destFrame, partnerSequence, accumRootName, accumRoot, deprecatedStringPalette, curAnimNIdx, animNotes, numNotes, removableObjects, interpolator, interpCtlr, blendInterp, blendIdx, avObjectName, propertyType, ctlrType, ctlrID, interpolatorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterpArrayItem::priority, index, note, Unk_25, every unkNN member: GUESS(low); the community class calls priority pad19
// NiObject: from gamebryo/nimain/NiAVObject_8fcd50.h; NiPointer: from gamebryo/nimain/NiPointer_f54030.h; BSFixedString: from bscore/BSFixedString.h; MemoryManager: from bscore/MemoryManager.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"

class NiBlendInterpolator;
class NiControllerManager;
class NiStringPalette;

// Arrays come from the engine's allocator. This is the global operator: every unit that includes this header gets its arrays there.
inline void* operator new[](std::size_t aSize)
{
    return MemoryManager::Instance().Allocate(aSize, 0, false);
}

class NiInterpolator : public NiObject
{
};

// Partial view: NiTimeController, which stands between this class and NiObject, is left out.
class NiInterpController : public NiObject
{
};

// Partial view: NiExtraData, which stands between this class and NiObject, is left out.
class NiTextKeyExtraData : public NiObject
{
};

class BSAnimNote : public NiObject
{
};

// A sequence of animated properties; each has an interpolator and a tag that names its target.
class NiControllerSequence : public NiObject
{
public:
    virtual void Unk_25();  // 25

    struct InterpArrayItem
    {
        InterpArrayItem();   // callee at 0xf5af80
        ~InterpArrayItem();  // callee at 0xf5b120

        NiPointer<NiInterpolator>     interpolator;  // 00
        NiPointer<NiInterpController> interpCtlr;    // 08
        NiBlendInterpolator*          blendInterp;   // 10
        std::uint8_t                  blendIdx;      // 18
        std::uint8_t                  priority;      // 19
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

    struct IDTag
    {
        IDTag();   // callee at 0xf5b430
        ~IDTag();  // callee at 0xf5b0e0

        BSFixedString avObjectName;    // 00
        BSFixedString propertyType;    // 08
        BSFixedString ctlrType;        // 10
        BSFixedString ctlrID;          // 18
        BSFixedString interpolatorID;  // 20
    };
    static_assert(sizeof(IDTag) == 0x28, "IDTag size");

    // Makes pkDest a copy of this sequence.
    void CopyMembers(NiControllerSequence* pkDest, NiCloningProcess& kCloning);  // compared: 0xf54030

    BSFixedString                 name;                     // 10
    std::uint32_t                 arraySize;                // 18
    std::uint32_t                 arrayGrowBy;              // 1C
    InterpArrayItem*              interpArray;              // 20
    IDTag*                        idTagArray;               // 28
    float                         seqWeight;                // 30
    std::uint32_t                 unk34;                    // 34
    NiPointer<NiTextKeyExtraData> textKeys;                 // 38
    std::uint32_t                 cycleType;                // 40
    float                         frequency;                // 44
    float                         beginKeyTime;             // 48
    float                         endKeyTime;               // 4C
    float                         lastTime;                 // 50
    float                         weightedLastTime;         // 54
    float                         lastScaledTime;           // 58
    std::uint32_t                 unk5C;                    // 5C
    NiControllerManager*          owner;                    // 60
    std::uint32_t                 state;                    // 68
    float                         offset;                   // 6C
    float                         startTime;                // 70
    float                         endTime;                  // 74
    float                         destFrame;                // 78
    std::uint32_t                 unk7C;                    // 7C
    NiControllerSequence*         partnerSequence;          // 80
    BSFixedString                 accumRootName;            // 88
    NiAVObject*                   accumRoot;                // 90
    NiStringPalette*              deprecatedStringPalette;  // 98, held by a counted pointer
    std::int16_t                  curAnimNIdx;              // A0
    std::uint16_t                 unkA2;                    // A2
    std::uint32_t                 unkA4;                    // A4
    NiPointer<BSAnimNote>*        animNotes;                // A8
    std::uint16_t                 numNotes;                 // B0
    bool                          removableObjects;         // B2
};
static_assert(offsetof(NiControllerSequence, owner) == 0x60, "NiControllerSequence::owner offset");
static_assert(offsetof(NiControllerSequence, accumRootName) == 0x88, "NiControllerSequence::accumRootName offset");
static_assert(offsetof(NiControllerSequence, animNotes) == 0xA8, "NiControllerSequence::animNotes offset");
static_assert(sizeof(NiControllerSequence) == 0xB8, "NiControllerSequence size");
