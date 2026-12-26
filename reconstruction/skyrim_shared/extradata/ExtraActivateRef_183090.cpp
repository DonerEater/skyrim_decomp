// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_f4_mbsuntypedpointerhandle.cpp:191
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x183090 ExtraActivateRef::IsNotEqual
// Adapted bodies: ExtraActivateRef::IsNotEqual, from the cited CC0 sibling's ExtraActivateRef::CompareImpl
#include "ExtraActivateRef_183090.h"

#include <cstring>

// Tells whether the other extra data has other flags or another set of activation parents.
bool ExtraActivateRef::IsNotEqual(const BSExtraData* a_rhs) const
{
    const ExtraActivateRef* rhs = static_cast<const ExtraActivateRef*>(a_rhs);
    bool different;
    if (activateFlags != rhs->activateFlags || CountSimpleListItems(parents) != CountSimpleListItems(rhs->parents)) {
        different = true;
    } else {
        different = false;
        const BSSimpleList<REF_ACTIVATE_DATA*>* node = &parents;
        while (node && !node->IsEmpty() && !different) {
            const REF_ACTIVATE_DATA* data = node->GetItem();
            BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> parent(data->hActivateRef);
            const REF_ACTIVATE_DATA* found = rhs->GetData(parent.get());
            if (found && !std::memcmp(found, data, sizeof(REF_ACTIVATE_DATA))) {
                node = node->GetNext();
            } else {
                different = true;
            }
        }
    }
    return different;
}
