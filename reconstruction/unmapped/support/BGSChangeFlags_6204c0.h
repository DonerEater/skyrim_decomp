// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; skyrim_shared/saveload/BGSLoadFormBuffer_621060.h, skyrim_shared/refs/TESObjectREFR_2df5b0.h, skyrim/controls/TESDataHandler_1c3680.h and bsmain/TES_1a2520.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// form, flags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// INITIAL_DATA_TYPE_6204c0, INITIAL_DATA_NONE_6204c0, INITIAL_DATA_EXTERIOR_CELL_CHAR_6204c0, INITIAL_DATA_EXTERIOR_CELL_SHORT_6204c0, INITIAL_DATA_INTERIOR_CELL_6204c0, INITIAL_DATA_REFERENCE_LOCATION_6204c0, INITIAL_DATA_CREATED_REFERENCE_6204c0, INITIAL_DATA_MOVED_REFERENCE_6204c0, FORM_CELL_6204c0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// BGSChangeFlags_6204c0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// CheckFlags, TestBit, iFlags, auiMask, auiBit, formID, formType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// a_data, a_count: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// Form_6204c0, unk00, unk18: GUESS(low) STANDIN; partial view of the form read, only what the code uses is declared
// Function6204c0: from skyrim_shared/saveload/BGSLoadFormBuffer_621060.h, labelled there
// TESObjectREFR, TESObjectREFR::Function2e3a80: from skyrim_shared/refs/TESObjectREFR_2df5b0.h, labelled there
// TESDataHandler, TESDataHandler::IsTemporaryFormID: from skyrim/controls/TESDataHandler_1c3680.h, labelled there
// g_dataHandler219ded8: from bsmain/TES_1a2520.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/TES_1a2520.h"
#include "skyrim/controls/TESDataHandler_1c3680.h"
#include "skyrim_shared/refs/TESObjectREFR_2df5b0.h"
#include "skyrim_shared/saveload/BGSLoadFormBuffer_621060.h"

// The kinds of initial data a saved form can need.
enum INITIAL_DATA_TYPE_6204c0
{
    INITIAL_DATA_NONE_6204c0 = 0,
    INITIAL_DATA_EXTERIOR_CELL_CHAR_6204c0 = 1,
    INITIAL_DATA_EXTERIOR_CELL_SHORT_6204c0 = 2,
    INITIAL_DATA_INTERIOR_CELL_6204c0 = 3,
    INITIAL_DATA_REFERENCE_LOCATION_6204c0 = 4,
    INITIAL_DATA_CREATED_REFERENCE_6204c0 = 5,
    INITIAL_DATA_MOVED_REFERENCE_6204c0 = 6
};

constexpr std::uint32_t FORM_CELL_6204c0 = 0x3c;

// The change flags of a saved form.
struct BGSChangeFlags_6204c0
{
    // Tells whether any flag of the mask is set.
    bool CheckFlags(std::uint32_t auiMask) const
    {
        return (iFlags & auiMask) != 0;
    }
    // Tells whether the flag with the given number is set.
    bool TestBit(std::uint32_t auiBit) const
    {
        return ((iFlags >> auiBit) & 1) != 0;
    }

    std::uint32_t iFlags;  // 00
};

// The form as far as the code reads it.
struct Form_6204c0
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
    std::uint16_t unk18;        // 18
    std::uint8_t  formType;     // 1A
};
static_assert(offsetof(Form_6204c0, formID) == 0x14, "Form_6204c0::formID offset");
static_assert(offsetof(Form_6204c0, formType) == 0x1A, "Form_6204c0::formType offset");
