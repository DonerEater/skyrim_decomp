// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim_shared/world/TESObjectCELL.h, labelled there; skyrim_shared/actors/Actor_68fb00.h, labelled there; bscore/BSPointerHandleManagerInterface_2f60c0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4a7590 TESConditionItem_4a7590::InitItem
// CI hash: 0x4a7590 ?InitItem@TESConditionItem_4a7590@@QEAAXPEAVTESForm@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_b_o2.cpp:1119
// Adapted bodies: TESConditionItem_4a7590::InitItem, from src/f4staging/f4blk_140720000_b_o2.cpp (0x14072bf40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_4a7590.h"

// Passes the part at 0x18 on with a mode from flag bits 1 and 3, turns a stored target id into a handle,
// and with flag bit 2 turns the extra id into a form of the expected type or clears it.
void TESConditionItem_4a7590::InitItem(TESForm* a_owner)
{
    std::uint32_t mode = 0;
    if (Bit4a7590(flags, 1)) {
        mode = 1;
    } else if (Bit4a7590(flags, 3)) {
        mode = 2;
    }
    Function4a8510(a_owner, unk18, mode);
    std::uint32_t targetID = target.native;
    if (targetID) {
        TESForm::AddCompileIndex(targetID, a_owner->GetFile(-1));
        TESForm* form = TESForm::LookupByID(targetID);
        HandledObject* reference;
        BSPointerHandle found;
        ObjectRefHandle handle;
        if (form && (reference = reinterpret_cast<ReferenceSource4a7590*>(form)->GetReference()) != nullptr) {
            handle.native = BSPointerHandleManagerInterface::Function2f60c0(reference, &found)->value;
        } else {
            handle = g_emptyHandle219e55c;
        }
        target = handle;
    }
    if (Bit4a7590(flags, 2) && extraForm) {
        // RULE-EXCEPTION: R19, the low 32 bits of the pointer member are read as a form ID here, and the form found is stored back in it.
        std::uint32_t formID = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(extraForm));
        TESForm::AddCompileIndex(formID, a_owner->GetFile(-1));
        TESForm* form = TESForm::LookupByID(formID);
        extraForm = form && form->formType == kExtraType ? form : nullptr;
    }
}
