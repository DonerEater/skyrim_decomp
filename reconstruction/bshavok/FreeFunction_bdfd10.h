// Source exposure: mixed (the pinned image listing; run-time type information of the image; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkbNode_ae7260.h, run-time type information and community declarations; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbUtils::GraphInspectionFunctor, ClipAddingFunctor, BShkbUtils::ProspectiveEventClipAddingFunctor: EXE_RTTI STANDIN; as in bshavok/ClipAddingFunctor_be1c00.h, which says that the image keeps the middle class in an unnamed namespace
// CollectEventClipsbdfd10, events, firstEvent, a_clips, a_events: GUESS(low) STANDIN
// BShkbUtils, NodeWeights, ActiveClip, Slot01, Slot02, RestoreClip, Slot04, VisitClip, Slot06, clips, unk1C, a_context, a_timeOffset, a_clip, a_weights: GUESS(low); the names of the same two merged headers
// BSScrapArray, hkbClipGenerator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
// GraphInspectionbdfd10, GraphInspectionbdfd10::Run, time, unk04, unk05, unk06, unk07, unk08, unk09, unk0A, unk0B, a_functor, a_character: GUESS(low) STANDIN
// EventListbdfd10: GUESS(low) STANDIN; only named here
// hkbCharacter: from bshavok/hkbNode_ae7260.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_ae7260.h"

class EventListbdfd10;
class hkbClipGenerator;
struct ActiveClip;

template <class T>
class BSScrapArray;

// RULE-EXCEPTION: R1, the three functor classes are those of bshavok/hkbClipGenerator_c3f510.h and bshavok/ClipAddingFunctor_be1c00.h. The
// headers there declare no constructors and no bodies for the destructors, which 0xbdfd10 has inline.
namespace BShkbUtils
{
    struct NodeWeights;

    // Is shown the nodes of a behavior graph one after the other; a false result ends the walk.
    class GraphInspectionFunctor
    {
    public:
        virtual ~GraphInspectionFunctor() {}                                  // 00
        virtual bool Slot01();                                                // 01
        virtual bool Slot02();                                                // 02
        virtual bool RestoreClip(void* a_context, hkbClipGenerator* a_clip);  // 03
        virtual bool Slot04();                                                // 04
        virtual bool VisitClip(void* a_context, float a_timeOffset, const hkbClipGenerator* a_clip, const NodeWeights* a_weights);  // 05
        virtual bool Slot06();                                                // 06
    };
}

// Collects the clips that a behavior graph plays.
class ClipAddingFunctor : public BShkbUtils::GraphInspectionFunctor
{
public:
    explicit ClipAddingFunctor(BSScrapArray<ActiveClip>* a_clips) : clips(a_clips) {}

    bool VisitClip(void* a_context, float a_timeOffset, const hkbClipGenerator* a_clip, const BShkbUtils::NodeWeights* a_weights) override;  // 05

    BSScrapArray<ActiveClip>* clips;  // 08
};
static_assert(sizeof(ClipAddingFunctor) == 0x10, "ClipAddingFunctor size");

namespace BShkbUtils
{
    // Collects the clips that a behavior graph is about to play because of an event.
    class ProspectiveEventClipAddingFunctor : public ClipAddingFunctor
    {
    public:
        ProspectiveEventClipAddingFunctor(EventListbdfd10* a_events, BSScrapArray<ActiveClip>* a_clips) :
            ClipAddingFunctor(a_clips),
            events(a_events),
            firstEvent(0),
            unk1C(false)
        {
        }

        bool VisitClip(void* a_context, float a_timeOffset, const hkbClipGenerator* a_clip, const NodeWeights* a_weights) override;  // 05
        bool Slot06() override;  // 06

        EventListbdfd10* events;      // 10
        std::uint32_t    firstEvent;  // 18
        bool             unk1C;       // 1C; the merged body of slot 05 adds clips only while it is set
    };
}
static_assert(sizeof(BShkbUtils::ProspectiveEventClipAddingFunctor) == 0x20, "ProspectiveEventClipAddingFunctor size");

// How a graph is walked; what the single choices mean is not known.
struct GraphInspectionbdfd10
{
    // Calls the functor for the parts of the character's graph.
    bool Run(hkbCharacter* a_character, BShkbUtils::GraphInspectionFunctor& a_functor);  // callee at 0xc43270, declared only

    float time = 0.0f;    // 00
    bool  unk04 = true;   // 04
    bool  unk05 = true;   // 05
    bool  unk06 = true;   // 06
    bool  unk07 = false;  // 07
    bool  unk08 = false;  // 08
    bool  unk09 = false;  // 09
    bool  unk0A = false;  // 0A
    bool  unk0B = false;  // 0B
};
static_assert(sizeof(GraphInspectionbdfd10) == 0xC, "GraphInspectionbdfd10 size");

// Collects the clips that the character's graph can play for the events; false without a graph.
bool CollectEventClipsbdfd10(hkbCharacter* a_character, EventListbdfd10* a_events, BSScrapArray<ActiveClip>* a_clips);
