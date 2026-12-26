// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GraphInspectionFunctor: EXE_RTTI
// hkStringPtr, _data, hkaDefaultAnimationControl, localTime, hkbClipGenerator, name, playbackSpeed, animationControl, a_context, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Flags, unk00, unk08, unk40, unk74, GetText, kMirror, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, SetLocalTime, a_time, unk68, BShkbUtils, NodeWeights, unk04, RestoreClip, a_clip, VisitClip, a_timeOffset, a_weights: GUESS(low)
#pragma once

#include "bscore/BSTHashMap_bda0f0.h"

// A Havok string pointer; the low bit tells who owns the characters.
class hkStringPtr
{
public:
    const char* GetText() const { return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(_data) & ~static_cast<std::uintptr_t>(1)); }

    const char* _data;  // 00
};

// Keeps the place in a playing clip.
class hkaDefaultAnimationControl
{
public:
    std::uint8_t unk00[0x10];  // 00
    float        localTime;    // 10
};

// The node of a behavior graph that plays one animation; only the members used here are named.
class hkbClipGenerator
{
public:
    enum Flags : std::uint8_t
    {
        kMirror = 1 << 2
    };

    virtual ~hkbClipGenerator();  // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual void Slot05();        // 05
    virtual void Slot06();        // 06
    virtual void Slot07();        // 07
    virtual void Slot08();        // 08
    virtual void Slot09();        // 09
    virtual void Slot0A();        // 0A
    virtual void Slot0B();        // 0B
    virtual void Slot0C();        // 0C
    virtual void Slot0D();        // 0D
    virtual void Slot0E();        // 0E
    virtual void Slot0F();        // 0F
    virtual void Slot10();        // 10
    virtual void Slot11();        // 11
    virtual void Slot12();        // 12
    virtual void Slot13();        // 13
    virtual void Slot14();        // 14
    virtual void Slot15();        // 15
    virtual void Slot16();        // 16
    virtual void Slot17();        // 17
    virtual void Slot18();        // 18
    virtual void Slot19();        // 19
    virtual void SetLocalTime(float a_time);  // 1A

    std::uint8_t                unk08[0x30];       // 08
    hkStringPtr                 name;              // 38, a member of the node base class in the community headers
    std::uint8_t                unk40[0x24];       // 40
    float                       playbackSpeed;     // 64
    std::uint8_t                unk68[0xB];        // 68
    std::uint8_t                flags;             // 73
    std::uint8_t                unk74[0x14];       // 74
    hkaDefaultAnimationControl* animationControl;  // 88
};
static_assert(offsetof(hkbClipGenerator, animationControl) == 0x88, "hkbClipGenerator animationControl offset");

namespace BShkbUtils
{
    // What the graph walk knows of the place of a node in the graph.
    struct NodeWeights
    {
        float         unk00;  // 00
        float         unk04;  // 04
        std::uint16_t unk08;  // 08
    };

    // Is shown the nodes of a behavior graph one after the other; a false result ends the walk.
    class GraphInspectionFunctor
    {
    public:
        virtual ~GraphInspectionFunctor();  // 00
        virtual bool Slot01();              // 01
        virtual bool Slot02();              // 02
        virtual bool RestoreClip(void* a_context, hkbClipGenerator* a_clip);  // 03
        virtual bool Slot04();              // 04
        virtual bool VisitClip(void* a_context, float a_timeOffset, const hkbClipGenerator* a_clip, const NodeWeights* a_weights);  // 05
        virtual bool Slot06();              // 06
    };
}
