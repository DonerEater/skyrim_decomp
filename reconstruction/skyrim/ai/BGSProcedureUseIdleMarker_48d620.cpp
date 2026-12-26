// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling (f4_decomp) bodies named below; through the included headers, community declarations and sibling symbol-file names; CrashLogger PDB names).
// Code origin: the switch over the process level follows the opened Fallout 4 sibling body; the rest original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_9_o2.cpp:856 BGSProcedureUseIdleMarkerExecState::Process (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_9_o2.cpp:534 resembles IsHandleValid, and the function at line 576 there Process (both seen only after the draft; CC0-1.0)
// 0x48d620 BGSProcedureUseIdleMarker::Process
// CI hash: 0x48d620 ?Process@BGSProcedureUseIdleMarker@@UEAAXAEAVBGSProcessContext@@@Z
// Adapted bodies: BGSProcedureUseIdleMarkerExecState::Process, which the image has inside the compared function
// IsHandleValid, kIndexMask, kAgeMask, kInUseBit, kIndexShift, a_handle, handle, index, entry, actor, state: GUESS(low)
#include "BGSProcedureUseIdleMarker_48d620.h"
#include "BGSProcedureUseIdleMarkerExecState.h"
#include "BGSProcessContext.h"

// True when the object a_handle was made for is still there. The table lookup is the one of BSPointerHandleLookup,
// without taking a reference.
inline bool IsHandleValid(const BSPointerHandle<TESObjectREFR>& a_handle)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kAgeMask = 0x3F00000;
    constexpr std::uint32_t kInUseBit = 1 << 26;
    constexpr std::uint32_t kIndexShift = 11;

    const std::uint32_t handle = a_handle.handle;
    const std::uint32_t index = handle & kIndexMask;
    const HandleEntry&  entry = g_handleTable[index];
    if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != (handle & kAgeMask)) {
        return false;
    }
    return static_cast<std::uint32_t>(entry.ptr->refCount) >> kIndexShift == index;
}

inline void BGSProcedureUseIdleMarkerExecState::Process(BGSProcessContext& a_context)
{
    Actor* const actor = a_context.GetActor();
    if (actor->currentProcess) {
        switch (actor->GetProcessLevel()) {
        case kHigh:
        case kMiddleHigh:
            ProcessHigh(a_context);
            break;
        case kMiddleLow:
        case kLow:
            ProcessLow(a_context);
            break;
        }
    }
}

// Goes on with the idle marker the actor has, or finds one and starts towards it; without one the procedure fails.
void BGSProcedureUseIdleMarker::Process(BGSProcessContext& a_context)
{
    auto& state = static_cast<BGSProcedureUseIdleMarkerExecState&>(a_context.rExecState);
    if (IsHandleValid(state.hIdleMarker)) {
        state.Process(a_context);
    } else {
        InitExecState(a_context);
        if (IsHandleValid(state.hIdleMarker)) {
            state.StartMoving(a_context);
        } else {
            a_context.SetNodeFailed();
        }
    }
}
