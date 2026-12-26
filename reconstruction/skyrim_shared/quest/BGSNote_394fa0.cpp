// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; sibling symbol map through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsnote.cpp:75
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_e_o2.cpp:317
// 0x394fa0 BGSNote::SetNoteType
// Adapted bodies: BGSNote::SetNoteType follows the New Vegas sibling body cited here (CC0-1.0); the Fallout 4 one keeps only the change of type.
#include "BGSNote_394fa0.h"

namespace
{
    // guess: the allocation context of the form code
    constexpr std::uint32_t kMemContextForms = 0x65;
}

// Changes the type of the note: drops the text or the picture of the old type and makes an empty one for the new type.
void BGSNote::SetNoteType(NOTE_TYPE aeVal)
{
    AutoMemContext context(kMemContextForms);
    if (aeVal != cType) {
        switch (cType) {
        case kText:
            delete text;
            text = nullptr;
            break;
        case kPicture:
            delete picture;
            picture = nullptr;
            break;
        }
        cType = static_cast<std::int8_t>(aeVal);
        switch (aeVal) {
        case kText:
            text = new TESDescription;
            break;
        case kPicture:
            picture = new TESTexture;
            break;
        }
    }
}
