// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; 2013 map symbols and sibling symbol-file names through the included headers; sibling source fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: from the pinned image listing; the modifier's slots, the visitor and the form walk follow TESImageSpaceModifier_2a3f20 in skyrim_shared/world (pull request 4494 at d533b974b4, same contributor, MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a37d0 ImageSpaceModifierInstanceForm::Function2a37d0
// CI hash: 0x2a37d0 ?Function2a37d0@ImageSpaceModifierInstanceForm@@SAPEAV1@AEBVBSFixedString@@@Z
// Adapted bodies: EditorIDFinder and VisitImageSpaceModifiers, from skyrim_shared/world/TESImageSpaceModifier_2a3f20 (pull request 4494 at d533b974b4, same contributor, MIT), which follows the merged bsscript/Script_3463b0.cpp (0x3463b0, MIT)
#include "ImageSpaceModifierInstanceForm_2a37d0.h"

// Finds the image space modifier with the given editor ID and creates an instance of it; gives null when there is none.
ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm::Function2a37d0(const BSFixedString& a_editorID)
{
    EditorIDFinder finder{ &a_editorID, nullptr };
    VisitImageSpaceModifiers(finder);
    return finder.found ? new ImageSpaceModifierInstanceForm(finder.found) : nullptr;
}
