// Source exposure: mixed (community declarations; unit declarations of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa24450 Game::Functiona24450
// CI hash: 0xa24450 ?Functiona24450@Game@@SAPEAVTESObjectREFR@@PEAVIVirtualMachine@@IPEAXPEAVTESForm@@MMMM@Z
// Adapted bodies: none
#include "Game_a24450.h"

// With a base form whose slot 0x27 answers true, searches around the point within the radius through
// TES::Function1aa4b0 and returns the reference found, or null. Otherwise logs an error and returns null.
TESObjectREFR* Game::Functiona24450(IVirtualMachine* a_vm, std::uint32_t a_stackId, void*, TESForm* a_base, float a_x,
                                float a_y, float a_z, float a_radius)
{
    TESObjectREFR* result = nullptr;
    if (a_base && a_base->Slot27()) {
        const BSPointerHandle<TESObjectREFR> handle = {g_invalidHandle219e55c};
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> found(handle);
        const NiPoint3 searchFrom = {a_x, a_y, a_z};
        if (g_tes32303b8->Function1aa4b0(a_base, &searchFrom, a_radius, found)) {
            result = found.get();
        }
    } else {
        a_vm->TraceStack(g_text199f740, a_stackId, Severity::kError);
    }
    return result;
}
