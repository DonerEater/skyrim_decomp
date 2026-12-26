// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x288df0 Function288df0
// Adapted bodies: none
#include "FreeFunction_288df0.h"

// Allocates *a_slot on demand when a_src differs from the default floats, then copies *a_src into **a_slot.
void Function288df0(Data_288df0** a_slot, const Data_288df0* a_src)
{
    if (*a_slot == nullptr) {
        if (g_defaultPair_288df0.first == a_src->f00 &&
            g_defaultQuad_288df0.f00 == a_src->f04 &&
            g_defaultQuad_288df0.f04 == a_src->f08 &&
            g_defaultQuad_288df0.f08 == a_src->f0C &&
            g_defaultQuad_288df0.f0C == a_src->f10 &&
            g_defaultPair_288df0.second == a_src->f14) {
            return;
        }
        MemContextGuard_288df0 guard(0x65);
        *a_slot = static_cast<Data_288df0*>(MemoryManager_288df0::Instance().Allocate(sizeof(Data_288df0), 0, false));
    }
    if (*a_slot != nullptr) {
        **a_slot = *a_src;
    }
}
