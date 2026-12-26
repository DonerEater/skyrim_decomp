// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units; sibling sources).
// Code origin: adapted from the sibling body cited below and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BSScaleformTranslator::Translate, from the sibling line below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422e0000_7_f4.cpp:74
// 0x117f070 BSScaleformTranslator::Translate
#include "BSScaleformTranslator_117f070.h"

namespace
{
    constexpr wchar_t kMarker = L'$';
}

// Looks up a key that starts with the marker and hands back its translation. A key the table does not know is
// tried again without a carriage return at its end.
void BSScaleformTranslator::Translate(TranslateInfo* a_translateInfo)
{
    BSFixedStringW translation;
    if (a_translateInfo->key[0] == kMarker) {
        BSFixedStringW lookup;
        lookup.Seteb1d20(a_translateInfo->key, 0);
        if (translator.GetTranslation(translation, lookup)) {
            a_translateInfo->SetResult(translation.Geteb1be0());
        } else {
            const std::uint32_t length = static_cast<std::uint32_t>(wcslen(a_translateInfo->key));
            const std::uint32_t count = length + 1;
            AutoScrapBuffer     buffer(count * sizeof(wchar_t), kScratchAlignment);
            wchar_t*            text = static_cast<wchar_t*>(buffer.QPtr());
            wcscpy_s(text, count, a_translateInfo->key);
            if (length != 0 && text[length - 1] == L'\r') {
                text[length - 1] = 0;
            }
            lookup.Seteb1d20(text, 0);
            if (translator.GetTranslation(translation, lookup)) {
                a_translateInfo->SetResult(translation.Geteb1be0());
            }
        }
    }
}
