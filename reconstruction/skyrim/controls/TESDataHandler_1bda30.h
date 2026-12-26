// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; Skyrim keeps no list of released IDs, so only the counting part is reused; the limits and the lock follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_5_o2.cpp:226
// Adapted bodies: TESDataHandler::GetNextID from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_5_o2.cpp:226 (CC0-1.0)
// TESDataHandler::GetNextID, AdvanceNextID, IsFormIDInUse, gGetNextIDLock_21a36c0, IsFormIDInUse_618130: SYMBOLS(tesv-2013-map)
// TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, BGSSaveLoadGame: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// nextID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LookupByID_1e5860, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    static TESForm* LookupByID_1e5860(std::uint32_t a_formID);
};

class BGSSaveLoadGame
{
public:
    bool IsFormIDInUse_618130(std::uint32_t a_formID) const;
};

class TESDataHandler
{
public:
    std::uint32_t GetNextID();  // compared: 0x1bda30

    // Moves on to the next form ID of the current file; after the last one it starts again behind the reserved IDs.
    void AdvanceNextID()
    {
        ++nextID;
        if ((nextID & 0xFFFFFF) >= 0x3FFFFF) {
            nextID = (nextID & 0xFF000000) + 0x800;
        }
    }

    // Tells whether a loaded form or a form of the save game has the ID.
    static bool IsFormIDInUse(std::uint32_t a_formID);

    std::uint8_t unk000[0xD50];  // 000
    std::uint32_t nextID;        // D50
};
static_assert(offsetof(TESDataHandler, nextID) == 0xD50, "TESDataHandler::nextID offset");
