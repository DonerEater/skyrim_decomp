// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the array type is the shared one of reconstruction/bshavok/hkArray.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xaa0860 Objaa0860::Functionaa0860
// CI hash: 0xaa0860 ?Functionaa0860@Objaa0860@@QEAAXXZ
// Adapted bodies: none
#include "Objaa0860.h"

namespace
{
    constexpr std::int32_t kInitialValue = 3;
}

// Sets one integer to 3 for every entry of the source object, then clears both flags.
void Objaa0860::Functionaa0860()
{
    const std::int32_t count = unk00->unk28._size;
    for (std::int32_t i = 0; i < count; ++i) {
        unk28._data[i] = kInitialValue;
    }
    unk38 = false;
    unk39 = false;
}
