// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd90240 GFxEditTextCharacter_d90240::InsertFilteredText
// Adapted bodies: none.
#include "GFxEditTextCharacter_d90240.h"

// Without a text, inserts the shared text's own characters; a length of -1 means up to the end mark. The text
// is cut to the free room under the maximum length.
void GFxEditTextCharacter_d90240::InsertFilteredText(const wchar_t* a_text, std::size_t a_length)
{
    EditorKitd90240* const kit = GetEditorKit();
    if (!kit) {
        return;
    }
    SharedTextd90240* const shared = kit->shared;
    if (!shared) {
        return;
    }
    shared->AddRef();

    if (!a_text) {
        a_text = shared->content.chars;
        a_length = shared->content.GetLength();
    } else if (a_length == static_cast<std::size_t>(-1)) {
        a_length = CountCharactersd90240(a_text);
    }

    if (document->maxLength != 0) {
        const std::size_t newLength = document->styledText->GetLength() + a_length;
        const std::size_t maxLength = document->maxLength;
        if (newLength > maxLength) {
            a_length = maxLength - document->styledText->GetLength();
        }
    }

    const std::size_t cursor = shared->cursor;
    if (cursor != GetEditorKit()->GetCursorPosition()) {
        shared->SetCursorPosition(GetEditorKit()->GetCursorPosition());
    }
    shared->ReplaceText(kEmptyWideText1a273a8, static_cast<std::size_t>(-1));

    int inserted = 0;
    GFxMovieRoot* const root = OwningRoot();
    for (unsigned i = 0; i < a_length; ++i) {
        int character = a_text[i];
        if (root && GetEditorKit() && (!FlagTestd94d30() || FlagTestd94d60()) && unk1A0) {
            // A character outside the allowed ranges may still pass in its other case.
            if (!IsInRange(unk1A0->IteratorAt(character))) {
                const int lower = ToLowerCharacterd90240(static_cast<wchar_t>(character));
                const int upper = ToUpperCharacterd90240(static_cast<wchar_t>(character));
                character = character != lower ? lower : upper;
                if (!IsInRange(unk1A0->IteratorAt(character))) {
                    continue;
                }
            }
        }
        ++inserted;
        GetEditorKit()->InsertCharacter(character);
    }

    shared->SetCursorPosition(shared->cursor + inserted);
    UpdateLayout();
    NotifyChanged();
    shared->Release();
}
