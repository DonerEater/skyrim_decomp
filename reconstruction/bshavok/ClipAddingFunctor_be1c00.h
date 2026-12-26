// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ClipAddingFunctor, ProspectiveEventClipAddingFunctor: EXE_RTTI
// ActiveClip, a_name, a_playbackSpeed, a_unk0C, a_unk10, a_localTime, a_mirrored, name, unk0C, unk10, mirrored, a_context, a_timeOffset, a_clip, a_weights, clips, unk1C, ActiveClip::playbackSpeed, ActiveClip::localTime: GUESS(low)
// ClipAddingFunctor: the image keeps the class in an unnamed namespace; here it is declared outside of one, so that this header can declare it
#pragma once

#include "bshavok/hkbClipGenerator_c3f510.h"

// One clip that a behavior graph plays.
struct ActiveClip
{
    ActiveClip(const char* a_name, float a_playbackSpeed, float a_unk0C, float a_unk10, float a_localTime, bool a_mirrored) :
        name(a_name), playbackSpeed(a_playbackSpeed), unk0C(a_unk0C), unk10(a_unk10), localTime(a_localTime), mirrored(a_mirrored)
    {
    }

    BSFixedString name;           // 00
    float         playbackSpeed;  // 08
    float         unk0C;          // 0C
    float         unk10;          // 10
    float         localTime;      // 14
    bool          mirrored;       // 18
};
static_assert(sizeof(ActiveClip) == 0x20, "ActiveClip size");

// Collects the clips that a behavior graph plays.
class ClipAddingFunctor : public BShkbUtils::GraphInspectionFunctor
{
public:
    ~ClipAddingFunctor() override;  // 00
    bool VisitClip(void* a_context, float a_timeOffset, const hkbClipGenerator* a_clip, const BShkbUtils::NodeWeights* a_weights) override;  // 05, compared: 0xbe1c00

    BSScrapArray<ActiveClip>* clips;  // 08
};

namespace BShkbUtils
{
    // Collects the clips that a behavior graph is about to play because of an event.
    class ProspectiveEventClipAddingFunctor : public ClipAddingFunctor
    {
    public:
        ~ProspectiveEventClipAddingFunctor() override;  // 00
        bool VisitClip(void* a_context, float a_timeOffset, const hkbClipGenerator* a_clip, const NodeWeights* a_weights) override;  // 05, compared: 0xbe3d20
        bool Slot06() override;  // 06

        std::uint8_t unk10[0xC];  // 10
        bool         unk1C;       // 1C
    };
}
