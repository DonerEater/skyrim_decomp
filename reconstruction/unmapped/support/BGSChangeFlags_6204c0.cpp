// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; skyrim_shared/saveload/BGSLoadFormBuffer_621060.h, skyrim_shared/refs/TESObjectREFR_2df5b0.h, skyrim/controls/TESDataHandler_1c3680.h and bsmain/TES_1a2520.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6204c0 Function6204c0
// CI hash: 0x6204c0 ?Function6204c0@@YAIPEAXI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_a_o2.cpp:761
// Adapted bodies: Function6204c0, from src/f4staging/f4blk_140ce0000_a_o2.cpp (0x140ceaaa0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BGSChangeFlags_6204c0.h"

// Picks the kind of initial data a saved form needs: for a reference, created when the form id is temporary, else moved for flags 0x2000008, else reference location for flags 6; for a cell with flag 30, exterior char with flag 29, else exterior short with flag 28, else interior; in every other case none.
std::uint32_t Function6204c0(void* a_data, std::uint32_t a_count)
{
    const Form_6204c0* form = static_cast<const Form_6204c0*>(a_data);
    const BGSChangeFlags_6204c0 flags = { a_count };
    const std::uint32_t formID = form->formID;
    const std::uint32_t formType = form->formType;

    if (TESObjectREFR::Function2e3a80(formType)) {
        if (g_dataHandler219ded8->IsTemporaryFormID(formID)) {
            return INITIAL_DATA_CREATED_REFERENCE_6204c0;
        } else if (flags.CheckFlags(0x2000008)) {
            return INITIAL_DATA_MOVED_REFERENCE_6204c0;
        } else if (flags.CheckFlags(6)) {
            return INITIAL_DATA_REFERENCE_LOCATION_6204c0;
        }
    } else if (formType == FORM_CELL_6204c0 && flags.TestBit(30)) {
        if (flags.TestBit(29)) {
            return INITIAL_DATA_EXTERIOR_CELL_CHAR_6204c0;
        } else if (flags.TestBit(28)) {
            return INITIAL_DATA_EXTERIOR_CELL_SHORT_6204c0;
        } else {
            return INITIAL_DATA_INTERIOR_CELL_6204c0;
        }
    }
    return INITIAL_DATA_NONE_6204c0;
}
