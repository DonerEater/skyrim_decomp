// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa227b0 SkyrimScript::LatentPlayerMover::ProcessEvent
// CI hash: 0xa227b0 ?ProcessEvent@LatentPlayerMover@SkyrimScript@@UEAA?AW4BSEventNotifyControl@@AEBUBGSActorCellEvent@@PEAV?$BSTEventSource@UBGSActorCellEvent@@@@@Z
// Adapted bodies: GameScript::LatentPlayerMover::ProcessEvent, from momusdigital/f4_decomp
// src/f4staging/f4blk_1413b0000_e_f4.cpp, revision ac7151ed, CC0-1.0.
#include "LatentPlayerMover_a227b0.h"

// When the player comes into the cell: gives the waiting script the time the move took and forgets the script.
BSEventNotifyControl SkyrimScript::LatentPlayerMover::ProcessEvent(const BGSActorCellEvent& a_event, BSTEventSource<BGSActorCellEvent>* a_eventSource)
{
    if (a_event.flags == BGSActorCellEvent::CellFlag::kEnter) {
        if (a_eventSource) {
            a_eventSource->RemoveSink5eba40(this);
        }
        VM* const machine = vm.ptr;
        if (machine) {
            const float              milliseconds = static_cast<float>(ReadTimerTicksce43d0() - startTime) * g_millisecondsPerTick20ccad8;
            const BSScript::Variable value(BSScript::TypeInfo(BSScript::TypeInfo::RawType::kFloat), milliseconds * 0.001f);
            machine->ReturnFromLatent(stackID, value);
        }
        vm.Reset();
        stackID = 0;
        moving = false;
    }
    return BSEventNotifyControl::kContinue;
}
