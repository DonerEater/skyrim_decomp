// Source exposure: mixed (the pinned image listing and its RTTI; through hkbSequencedData.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkbBoolVariableSequencedData: EXE_RTTI STANDIN; the class of the table that its constructor stores; the bases as the type information records them
// hkbBoolVariableSequencedData::FinishLoadedObject: GUESS(low); named for what the body does
// hkbBoolVariableSequencedData::Update, Sample, time, value, samples, variableIndex, a_other, a_sender, a_context, a_time, a_queue, a_symbolIdMap, a_nextSample: GUESS(low)
#pragma once

#include <cstdint>

#include "hkbSequencedData.h"

class hkbBoolVariableSequencedData : public hkbSequencedData
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbBoolVariableSequencedData(hkFinishLoadedObjectFlag a_flag) : hkbSequencedData(a_flag) {}

    hkbBoolVariableSequencedData(const hkbBoolVariableSequencedData& a_other);

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // Sets the variable to its value at a_time.
    void Update(hkbNode* a_sender, const hkbContext& a_context, float a_time, hkbEventQueue& a_queue,
        const hkbSymbolIdMap* a_symbolIdMap, std::int32_t& a_nextSample) const override;  // 03

    // The variable's value from a_time on.
    struct Sample
    {
        float time;  // 00
        bool value;  // 04
    };

    hkArray<Sample> samples;        // 10
    std::int32_t    variableIndex;  // 20
};
static_assert(sizeof(hkbBoolVariableSequencedData) == 0x28, "hkbBoolVariableSequencedData size");
