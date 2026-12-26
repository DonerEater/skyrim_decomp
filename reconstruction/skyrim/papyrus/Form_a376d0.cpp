// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa376d0 papyrus::Form::HasKeyword
// CI hash: 0xa376d0 ?HasKeyword@Form@papyrus@@SA_NPEAXIPEAVTESForm@@PEBVBGSKeyword@@@Z
// Adapted bodies: none.
#include "Form_a376d0.h"

// Script native: tells whether the form has the keyword. A form without keywords of its own is asked as a reference.
bool papyrus::Form::HasKeyword(void* a_vm, std::uint32_t a_stackId, TESForm* a_self, const BGSKeyword* a_keyword)
{
    bool hasKeyword = false;
    const BGSKeywordForm* const keywordForm = Function1d8a50(a_self);
    if (keywordForm) {
        hasKeyword = keywordForm->HasKeyword(a_keyword);
    } else {
        const TESObjectREFR* const reference = a_self->AsReference2();
        if (reference) {
            hasKeyword = reference->HasKeywordHelper(a_keyword);
        }
    }
    return hasKeyword;
}
