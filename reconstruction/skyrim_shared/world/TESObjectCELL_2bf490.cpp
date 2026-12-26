// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via the included shared headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2bf490 TESObjectCELL_2bf490::Function2bf490
// 0x2c01d0 TESObjectCELL_2bf490::Function2c01d0
// Adapted bodies: none.
#include "TESObjectCELL_2bf490.h"

namespace
{
    constexpr std::uint32_t kCellMemoryContext = 0x6A;
}

// Lets every sky actor of the loaded cell try to change its process level.
void TESObjectCELL_2bf490::Function2bf490()
{
    const std::uint32_t count = loadedData->skyActors.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        const RefHandle_2bf490* const handles = static_cast<RefHandle_2bf490*>(loadedData->skyActors.data);
        const RefSmartPointer_2bf490  actor(handles[i]);
        if (actor) {
            actor->TryChangeSkyCellActorsProcessLevel();
        }
    }
}

// Passes the reference the handle names (or none) on, under the cell memory context.
void TESObjectCELL_2bf490::Function2c01d0(const RefHandle_2bf490& a_handle)
{
    AutoMemContext context(kCellMemoryContext);
    NiPointer<TESObjectREFR_2bf490> ref;
    HandleManager17ebe0<TESObjectREFR_2bf490>::GetSmartPointer(a_handle, ref);
    Function2bfe20(ref.get());
}
