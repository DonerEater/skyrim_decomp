// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb1ade0 hkbEventSequencedData::Update
// CI hash: 0xb1ade0 ?Update@hkbEventSequencedData@@UEBAXPEAVhkbNode@@AEBVhkbContext@@MAEAUhkbEventQueue@@PEBVhkbSymbolIdMap@@AEAH@Z
// Adapted bodies: none
#include "hkbEventSequencedData_b1ade0.h"

// The payload of a sample is not sent.
void hkbEventSequencedData::Update(hkbNode* a_sender, const hkbContext&, float a_time, hkbEventQueue& a_queue, const hkbSymbolIdMap*,
    std::int32_t& a_nextSample) const
{
    const std::int32_t count = samples._size;
    if (count == 0) {
        return;
    }
    while (a_nextSample < count && a_time >= samples._data[a_nextSample].time) {
        std::int32_t id = samples._data[a_nextSample].event.id;
        hkbEvent     event;
        event.payload = nullptr;
        event.sender = a_sender;
        if (a_queue.symbolIdMap) {
            id = a_queue.takesLocalIds ? a_queue.symbolIdMap->ToShared(id) : a_queue.symbolIdMap->ToLocal(id);
        }
        event.id = id;
        a_queue.Enqueue(event);
        ++a_nextSample;
    }
}
