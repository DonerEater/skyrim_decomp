// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x302bf0 TESObjectREFR::InitChildActivates
// CI hash: 0x302bf0 ?InitChildActivates@TESObjectREFR@@QEAAXPEAV1@@Z
// Adapted bodies: TESObjectREFR::InitChildActivates, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_1_f4.cpp (CC0-1.0).
#include "TESObjectREFR_302bf0.h"

constexpr std::uint32_t kActivatorFlag = 2;  // guess: the children are activated by the activator of this reference

// Activates the references that hang on this one; those with a delay are left to the cell.
void TESObjectREFR::InitChildActivates(TESObjectREFR* a_activator)
{
    bool hasDelayedChildren = false;
    BSSimpleList<REF_ACTIVATE_DATA*>* child = extraList.GetActivateRefChildren();
    if (child) {
        do {
            if (child->IsEmpty()) {
                break;
            }
            REF_ACTIVATE_DATA* data = child->m_item;
            const RefrPointer reference(data->reference);
            if (reference) {
                data->delay = reference->extraList.GetActivateDelay168730(this);
                if (!(data->delay > 0.0f)) {
                    reference->Activate(extraList.HasFlag172810(kActivatorFlag) ? a_activator : this, 0, nullptr, 1, false);
                } else {
                    hasDelayedChildren = true;
                }
            }
            child = child->m_pkNext;
        } while (child);
        if (hasDelayedChildren) {
            TESObjectCELL* cell = parentCell;
            if (cell) {
                cell->AddDelayedActivator2d9bd0(GetHandle2f60c0());
            }
        }
    }
}
