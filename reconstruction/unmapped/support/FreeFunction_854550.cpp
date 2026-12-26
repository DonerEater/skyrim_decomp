// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x854550 Function854550
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Adapted bodies: none
#include "FreeFunction_854550.h"

// Resolves each actor handle in the nested table items and dispatches it to the sink callback.
void Function854550(Table_854550* table, SinkHolder_854550* holder)
{
    for (std::uint32_t i = 0; i < table->count; ++i) {
        Item_854550* const item = table->items[i];
        if (item == nullptr) {
            continue;
        }
        for (std::uint32_t j = 0; j < item->count; ++j) {
            const SubEntry_854550* const entries = item->entries;
            const ActorSmartPtr_854550   actor(BSPointerHandle<Actor_854550>{ entries[j].handle });
            if (actor) {
                holder->sink->Dispatch(&Callback_854550, actor->GetHandle().value, nullptr);
            }
        }
    }
}
