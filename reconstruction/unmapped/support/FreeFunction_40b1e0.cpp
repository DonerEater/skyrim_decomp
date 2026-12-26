// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; uses shared community-aligned handle declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x40b1e0 Function40b1e0
#include "FreeFunction_40b1e0.h"

// Returns whether bit a_bit of a_flags is set.
static inline bool TestBit_40b1e0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

// Returns whether a_ref is a named reference that passes the actor process target check and base form type filter.
bool Function40b1e0(void* a_self, RefObj_40b1e0* a_ref)
{
    (void)a_self;
    if (a_ref == nullptr) {
        return false;
    }
    const char* const name = GetName_40b1e0(a_ref);
    if (name == nullptr || *name == 0) {
        return false;
    }
    RefObj_40b1e0* const actor = (a_ref->formType1A == 0x3E) ? a_ref : nullptr;
    if (actor != nullptr && actor->processF8 != nullptr && (actor->flagsC8 & 0x3C000) != 0) {
        BSPointerHandle<RefObj_40b1e0> handle;
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<RefObj_40b1e0>> target(
            GetHandle_40b1e0(actor->processF8, handle));
        if (target && target->base40 != nullptr && TestBit_40b1e0(target->base40->flagsE4, 25)) {
            return false;
        }
    }
    const BaseForm_40b1e0* const base = a_ref->base40;
    const std::uint8_t           formType = base->formType1A;
    if (formType != 0x1F) {
        return formType != 0x22 && formType != 0x23;
    }
    return base->flagECBit1 != 0;
}
