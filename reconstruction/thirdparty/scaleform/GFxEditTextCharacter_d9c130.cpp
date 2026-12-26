// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd9c130 GFxEditTextCharacter::Functiond9c130
// Adapted bodies: none
#include "GFxEditTextCharacter_d9c130.h"

// Sets flag 0x80 of an editor, if there is one.
inline void SetFlag80(Scaleform::GFx::Text::EditorKit* a_kit)
{
    if (a_kit) {
        a_kit->flags |= Scaleform::GFx::Text::EditorKit::kFlag80;
    }
}

// Clears flag 0x80 of an editor, if there is one.
inline void ClearFlag80(Scaleform::GFx::Text::EditorKit* a_kit)
{
    if (a_kit) {
        a_kit->flags &= ~Scaleform::GFx::Text::EditorKit::kFlag80;
    }
}

// Sets or clears flag 0x80 of the document's editor; does nothing when the document has no editor.
// NOTE: original reads the document without a null check
void GFxEditTextCharacter::Functiond9c130(bool a_set)
{
    Scaleform::GFx::Text::EditorKit* const kit = document->editorKit;
    if (a_set) {
        SetFlag80(kit);
    } else {
        ClearFlag80(kit);
    }
}
