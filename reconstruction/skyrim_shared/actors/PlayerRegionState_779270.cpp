// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x779270 PlayerRegionState::PlayerRegionState
// CI hash: 0x779270 ??0PlayerRegionState@@QEAA@PEAVBGSActorCellEventSource@@@Z
// Adapted bodies: none
#include "PlayerRegionState_779270.h"

// Publishes the new object, starts with empty lists and listens to the source, if there is one.
PlayerRegionState::PlayerRegionState(BGSActorCellEventSource* a_source) : unk40(true), unk41(true), unk48(nullptr), unk50(nullptr), unk58(a_source)
{
    if (a_source) {
        a_source->AddSink(this);
    }
}
