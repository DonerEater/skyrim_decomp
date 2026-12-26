// Source exposure: mixed (community declarations; the pinned image listing; declarations of skyrim_shared/refs/RefValueList_18cd60.h, skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, skyrim_shared/refs/BSPointerHandleLookup.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x18cd60 (reconstruction/skyrim_shared/refs/RefValueList_18cd60.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Owner7d8c40::Function7d8c40, from this project's reconstruction of 0x18cd60 (reconstruction/skyrim_shared/refs/RefValueList_18cd60.cpp).
// CI hash: 0x7d8c40 ?Function7d8c40@Owner7d8c40@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// 0x7d8c40 Owner7d8c40::Function7d8c40
#include "Owner7d8c40.h"

// Saves the number of entries, then the reference, the form number and the state of each one.
void Owner7d8c40::Function7d8c40(BGSSaveGameBuffer* a_buffer)
{
    std::uint32_t count = entries.size();
    a_buffer->SaveValue(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        {
            const ObjectRefHandle handle(entries[i].reference);
            RefrPointer17ebe0     refr(handle);
            a_buffer->SaveForm(refr.get(), 0);
        }
        a_buffer->SaveFormID(entries[i].form->formID, 0);
        std::uint8_t state = entries[i].state;
        if (entries[i].forcer) {
            state = (entries[i].forcer->flags & 1) ? state : 1;
        }
        a_buffer->SaveValue(state);
    }
}
