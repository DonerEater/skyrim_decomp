// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the comparisons with one need the fast float model, which ignores NaN.
// Adapted bodies: AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0)
// 0x156060 ContainerItemExtra::AddTo
// CI hash: 0x156060 ?AddTo@ContainerItemExtra@@QEBAXPEAVExtraDataList@@PEBVTESForm@@@Z
#include "ContainerItemExtra_156060.h"

// Gives an item's list the owner and the condition of the entry. The value beside the owner is a rank for a
// faction and a global for a non-player character. The condition is only set on armor and weapons, and only when
// it is not one.
void ContainerItemExtra::AddTo(ExtraDataList* a_list, const TESForm* a_object) const
{
    AutoMemContext context(kExtraDataMemoryContext);
    if (a_list) {
        if (owner) {
            a_list->SetOwnerForm(owner);
            switch (owner->formType) {
            case FormType::kFaction:
                if (conditional.rank != kNoRank) {
                    a_list->SetRank(conditional.rank);
                }
                break;
            case FormType::kNPC:
                if (conditional.global) {
                    a_list->SetGlobal(conditional.global);
                }
                break;
            }
        }
        if (a_object && (a_object->formType == FormType::kArmor || a_object->formType == FormType::kWeapon)) {
            if (!IsFullHealth()) {
                a_list->SetHealth(healthMult);
            }
        }
    }
}
