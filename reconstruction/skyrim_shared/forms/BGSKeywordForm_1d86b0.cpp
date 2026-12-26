// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the offsets follow the pinned image listing; the array allocation goes through the merged bscore/MemoryManager.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x1d86b0 BGSKeywordForm::CopyComponent
// CI hash: 0x1d86b0 ?CopyComponent@BGSKeywordForm@@UEAAXPEAVBaseFormComponent@@@Z
// Adapted bodies: BGSKeywordForm::CopyComponent from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140140fd0.cpp:56 (CC0-1.0)
// operator new[]: GUESS(low)
// a_size, source, i: GUESS(low)
#include "BGSKeywordForm_1d86b0.h"

#include "bscore/MemoryManager.h"

// The game takes the keyword array from its own memory manager.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Drops the own keywords and copies those of another keyword form.
void BGSKeywordForm::CopyComponent(BaseFormComponent* a_rhs)
{
    BGSKeywordForm* source = dynamic_cast<BGSKeywordForm*>(a_rhs);
    if (!source) {
        return;
    }

    BGSKeywordForm::ClearDataComponent();

    numKeywords = source->numKeywords;
    if (numKeywords == 0) {
        return;
    }

    keywords = new BGSKeyword*[numKeywords];
    for (std::uint32_t i = 0; i < numKeywords; ++i) {
        keywords[i] = source->keywords[i];
    }
}
