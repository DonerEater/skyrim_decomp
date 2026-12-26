// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling decompilations, only for bodies that resemble these; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the header's GPtr, which follows CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142200000_8_f4.cpp:1077 resembles DisplayObjContainer::CreateAndReplaceDisplayObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd651f0 GFxSprite::Functiond651f0
// Adapted bodies: the header's GPtr members, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h (MIT); the constructor takes over a reference where the community one adds one
// source, character: GUESS(low)
#include "GFxSprite_d651f0.h"

// Makes the character a_record names, hands it on with the record, and notes the frame it was made on.
// A number without a definition is only logged.
void GFxSprite::Functiond651f0(const DisplayRecordd651f0& a_record, void* a_extra)
{
    const CharacterSource source = movieDef->GetCharacterSourced7f720(a_record.characterId);
    if (!source.definition) {
        Functiond63420(g_format1a2c3f0, EnsureCharacterHandle()->name.c_str(), a_record.characterId.GetIDIndex());
        return;
    }
    const GPtr<GFxASCharacter> character(source.definition->CreateCharacter(this, a_record.characterId, source.binding));
    Functiond652c0(a_record, character.get(), a_extra);
    character->createdFrame = currentFrame;
}
