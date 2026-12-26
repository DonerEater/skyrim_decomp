// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; BGSBodyPartData_38b5d0.h, TESWorldSpace_30db60.h and TES_1a2520.h; skyrim/controls/TESDataHandler_1c3680.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_b_o2.cpp:85
// Adapted bodies: Function24f6a0, from src/f4staging/f4blk_140280000_b_o2.cpp (0x14028b620) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dad3c0.cpp:228 resembles TestFlagBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Labels: TESRegion_24f6a0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x24f6a0 ?Function24f6a0@TESRegion_24f6a0@@UEAAXXZ
// 0x24f6a0 TESRegion_24f6a0::Function24f6a0
#include "TESRegion_24f6a0.h"

// Unless the form is already initialized: looks the stored world space ID up, notifies the listeners and marks the form initialized.
void TESRegion_24f6a0::Function24f6a0()
{
    if (!TestFlagBit(formFlags, kInitializedBit)) {
        FormID formID = worldSpaceID;
        TESForm::AddCompileIndex(formID, GetFile(-1));
        if (TESWorldSpace* form = dynamic_cast<TESWorldSpace*>(TESForm::LookupByID(formID))) {
            worldSpace = form;
            if (TestFlagBit(formFlags, kNotifyBit) && !g_dataHandler219ded8->loadingFiles) {
                form->Function30dc50(true);
            }
        }
        for (ListenerNode* node = listeners; node && node->item; node = node->next) {
            node->item->OnFormInit(this);
        }
        SetInitialized(this, true);
    }
}
