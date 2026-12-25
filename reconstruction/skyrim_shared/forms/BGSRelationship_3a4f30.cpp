// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3a4f30 BGSRelationship::SaveGame
// CI hash: 0x3a4f30 ?SaveGame@BGSRelationship@@UEAAXPEAVBGSSaveFormBuffer@@@Z
// BGSRelationship::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TestBit, kLevelAndFlagsBit: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d7b020.cpp:972 resembles TestBit (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Adapted bodies: none.
#include "BGSRelationship_3a4f30.h"

namespace
{
// The change flag of a relationship whose level or flags have changed.
constexpr std::uint32_t kLevelAndFlagsBit = 1;

// Whether the bit with the given number is set in the word.
inline bool TestBit(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1) != 0;
}
}

// Saves the related forms of a relationship made during play, and the level and flags of any that changed them.
void BGSRelationship::SaveGame(BGSSaveFormBuffer* a_buf)
{
    TESForm::SaveGame(a_buf);
    if (IsCreated()) {
        a_buf->SaveForm(npc1, false);
        a_buf->SaveForm(npc2, false);
        a_buf->SaveForm(assocType, false);
    }
    if (TestBit(a_buf->changeFlags, kLevelAndFlagsBit)) {
        // The level, two unknown bytes and the flags are saved as one value of four bytes.
        a_buf->SaveDataEndian(&level, 4, 4, 0);
    }
}
