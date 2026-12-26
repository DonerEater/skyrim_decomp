// Source exposure: mixed (community declarations and sibling source through the included shared header gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26c030 TESEffectShader_26c030::Function26c030
// Adapted bodies: none.
#include "TESEffectShader_26c030.h"

// Take the entry out of its group; once the group is empty, drop the references held to it.
void TESEffectShader_26c030::Function26c030(ShaderEntry_26c030* a_entry)
{
    if (!a_entry) {
        return;
    }
    ShaderGroup_26c030* group = a_entry->unk10;
    if (!group) {
        return;
    }
    group->Helper_15335a0(a_entry);
    if (group->unk160 != 0) {
        return;
    }
    NiRefObject* linked = group->unk168;
    if (unk210 == group) {
        unk210 = nullptr;
    }
    if (unk218 == linked) {
        unk218 = nullptr;
    }
}
