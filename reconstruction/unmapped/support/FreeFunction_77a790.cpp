// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x77a790 Function_77a790
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer: STANDIN GUESS(low); from skyrim_shared/refs/BSPointerHandleLookup.h
#include "FreeFunction_77a790.h"

// Under the write lock, adds a live handle to the indexed list unless it is already there.
void Function_77a790(Owner_77a790* a_owner, const BSPointerHandle<Object_77a790>& a_handle, int a_index)
{
    Guard_77a790 guard(g_lock_77a790);
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Object_77a790>> object(a_handle);
    if (object) {
        List_77a790* const list = a_owner->lists90[a_index];
        constexpr std::uint32_t kNotFound = 0xFFFFFFFFu;
        std::uint32_t found = kNotFound;
        for (std::uint32_t i = 0; i < list->size10 && found == kNotFound; ++i) {
            found = list->Data_77a790()[i] != a_handle.handle ? kNotFound : i;
        }
        if (found == kNotFound) {
            list->Add_77a790(a_handle);
        }
    }
}
