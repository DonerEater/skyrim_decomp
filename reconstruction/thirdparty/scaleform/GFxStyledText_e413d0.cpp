// Source exposure: mixed (community headers; CrashLogger PDB names through the included headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xe413d0 GFxStyledText::GetText
// 0xe44b00 GFxTextParagraph::RemoveTrailingNull
// CI hash: 0xe413d0 ?GetText@GFxStyledText@@QEBA?AVGString@@XZ
// CI hash: 0xe44b00 ?RemoveTrailingNull@GFxTextParagraph@@QEAAXXZ
// Adapted bodies: GFxTextParagraphIterator::IsAtEnd and GFxTextParagraphIterator::Next follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayBase.h:109-112 and 154-162 (IsFinished and operator++ of the iterators, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxStyledText_e413d0.h"

// Joins the text of all paragraphs.
GString GFxStyledText::GetText() const
{
    GString text;
    for (GFxTextParagraphIterator iterator(&paragraphs); !iterator.IsAtEnd(); iterator.Next()) {
        const GFxTextParagraph* paragraph = iterator.Get();
        const wchar_t*          characters = paragraph->data;
        text.Append(characters, paragraph->GetLength());
    }
    return text;
}

// Cuts the null at the end off.
void GFxTextParagraph::RemoveTrailingNull()
{
    std::uint64_t length = size;
    if (length > 0 && *GetCharacter(length - 1) == 0) {
        formats.Remove(GetLength(), 1);
        StripNull();
    }
}
