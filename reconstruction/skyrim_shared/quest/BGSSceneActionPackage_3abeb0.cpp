// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing for 0x3abeb0.
// Adapted bodies: none
// 0x3abeb0 BGSSceneActionPackage::Function3abeb0
#include "BGSSceneActionPackage_3abeb0.h"

void ResolveFormID(std::uint32_t& a_id, TESFile* a_file);
TESForm* LookupFormByID(std::uint32_t a_id);

// Resolves each stored package form ID to a TESPackage pointer and removes invalid entries.
void BGSSceneActionPackage::Function3abeb0(TESForm* a_parent)
{
    InitItemBase(a_parent);

    for (std::uint32_t i = 0; i < pkgCount.size; ++i) {
        std::uint32_t formID = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(packages[i]));
        ResolveFormID(formID, a_parent->GetFile(-1));
        if (formID != 0) {
            TESForm* form = LookupFormByID(formID);
            if (form && form->formType == 0x4F) {
                packages[i] = static_cast<TESPackage*>(form);
            } else {
                formID = 0;
            }
        }
        if (formID == 0) {
            std::uint32_t count = pkgCount.size;
            TESPackage** data = packages;
            if (count == 1) {
                if (data) {
                    pkgCount.size = 0;
                }
            } else {
                pkgCount.ShiftElements(data, i, i + 1, count - i - 1, 8);
                --pkgCount.size;
            }
            --i;
        }
    }
}
