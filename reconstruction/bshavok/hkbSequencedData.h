// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbSequencedData: EXE_RTTI; the base of the four sequenced data classes
// hkbContext: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view, only its first member
// hkbContext::character, hkbCharacter, hkbEventQueue: CRASHLOGGER_PDB(59818@2026.10.24)
// a_flag, hkbSequencedData::Update, a_sender, a_context, a_time, a_queue, a_symbolIdMap, a_nextSample: GUESS(low); slot 3, named for what the four overrides do
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkbNode.h"
#include "hkbSymbolIdMap.h"

class hkbCharacter;
struct hkbEventQueue;

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

// Values or events that a sequence plays over time, in time order.
class hkbSequencedData : public hkReferencedObject
{
public:
    hkbSequencedData() = default;
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbSequencedData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    // Applies what is due at a_time. a_nextSample is the number of samples that are already due; it only grows.
    virtual void Update(hkbNode* a_sender, const hkbContext& a_context, float a_time, hkbEventQueue& a_queue,
        const hkbSymbolIdMap* a_symbolIdMap, std::int32_t& a_nextSample) const = 0;  // 03
};
