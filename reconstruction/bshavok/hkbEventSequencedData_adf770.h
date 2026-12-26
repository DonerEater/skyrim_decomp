// Source exposure: mixed (the pinned image listing and its RTTI; through hkbSequencedData.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkbEventSequencedData: EXE_RTTI STANDIN; the class of the table that its constructor stores; the bases as the type information records them
// hkbEventSequencedData::FinishLoadedObject: GUESS(low); named for what the body does
// hkbEventSequencedData::Update, Sample, event, time, unk10, samples, a_sender, a_context, a_time, a_queue, a_symbolIdMap, a_nextSample: GUESS(low)
#pragma once

#include <cstdint>

#include "hkbClipTriggerArray_add830.h"
#include "hkbSequencedData.h"

class hkbEventSequencedData : public hkbSequencedData
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbEventSequencedData(hkFinishLoadedObjectFlag a_flag) : hkbSequencedData(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // Sends the events that are due at a_time.
    void Update(hkbNode* a_sender, const hkbContext& a_context, float a_time, hkbEventQueue& a_queue,
        const hkbSymbolIdMap* a_symbolIdMap, std::int32_t& a_nextSample) const override;  // 03

    // An event and the time to send it.
    struct Sample
    {
        hkbEventProperty event;  // 00
        std::uint64_t    unk10;  // 10
        float            time;   // 18
    };
    static_assert(sizeof(Sample) == 0x20, "the step between two samples");

    hkArray<Sample> samples;  // 10
};
