// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, 2013 map symbols, FO4 PDB hints, sibling sources).
// Code origin: reconstructed from the pinned image listing; Remove follows the merged TESImageSpaceModifier_2a3dd0.cpp in the same folder, the form walk the merged reconstruction/bsscript/Script_3463b0.cpp.
// Adapted bodies: TESImageSpaceModifier::Remove (0x2a3dd0, merged, MIT header); VisitImageSpaceModifiers from Script::ClearAllProfilerTimers (0x3463b0, merged, MIT header); the included headers name their own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a3f20 TESImageSpaceModifier::Function2a3f20
// CI hash: 0x2a3f20 ?Function2a3f20@TESImageSpaceModifier@@SAXAEBVBSFixedString@@@Z
#include "TESImageSpaceModifier_2a3f20.h"

// Takes every running instance of this modifier out of the active list.
inline void TESImageSpaceModifier::Remove()
{
    // NOTE: original tests the modifier for null here, before it walks the list
    if (!this) {
        return;
    }
    auto* node = &g_TES->modifiers;
    while (node) {
        ImageSpaceModifierInstance* active = node->m_item.get();
        if (active && active->IsForm() && active->IsForm()->imod == this) {
            NiPointer<ImageSpaceModifierInstance> removeRef(active);
            node->Remove(removeRef);
        } else {
            node = node->m_pkNext;
        }
    }
}

// Finds the image space modifier with the given editor ID and removes its running instances.
void TESImageSpaceModifier::Function2a3f20(const BSFixedString& a_editorID)
{
    EditorIDFinder finder{ &a_editorID, nullptr };
    VisitImageSpaceModifiers(finder);
    finder.found->Remove();
}
