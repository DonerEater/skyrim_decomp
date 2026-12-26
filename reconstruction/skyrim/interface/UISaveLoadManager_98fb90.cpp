// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB layout; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled; the GFxValue members follow CommonLibSSE-NG and the solved unit bsscaleform/GFxValue.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412b0000_c_f4.cpp:114 (UISaveLoadManager::StartSaveLoadListLoading)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:126 (GFxValue::~GFxValue)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_7_f4.cpp:57 (GFxValue::IsManagedValue)
// 0x98fb90 UISaveLoadManager::StartSaveLoadListLoading
// i, entry: GUESS(low)
// Adapted bodies: GFxValue::GFxValue, GFxValue::~GFxValue, GFxValue::IsManagedValue, GFxValue::IsArray, GFxValue::PushBack and GFxValue::ClearElements follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp (MIT), without its assertions
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "UISaveLoadManager_98fb90.h"

// When the list is filled in batches, puts one empty entry into the script list for every save, to be
// filled later; otherwise (guess) reports the counts to the menu at once.
void UISaveLoadManager::StartSaveLoadListLoading(GPtr<GFxMovieView>& a_movie)
{
    if (a_movie && entryList.IsArray() && batchSize > 0) {
        entryList.ClearElements();
        for (std::uint32_t i = 0; i < g_saveLoadManager3223e60->GetSaveFileEntries()->size(); ++i) {
            GFxValue entry;
            a_movie->CreateObject(&entry, nullptr, nullptr, 0);
            entryList.PushBack(entry);
        }
        bLoadingSaves = true;
    } else {
        Function991670(a_movie, true, uiCurrIndex, g_saveLoadManager3223e60->GetSaveFileEntries()->size());
    }
}
