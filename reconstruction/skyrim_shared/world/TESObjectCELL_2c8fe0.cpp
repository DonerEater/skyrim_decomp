// Source exposure: mixed (sibling decompilation code; community headers through TESObjectCELL_2c8fe0.h; CrashLogger PDB names and layouts through IntSeenData_666870.h; names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2c8fe0 TESObjectCELL::GetIntSeenSection
// CI hash: 0x2c8fe0 ?GetIntSeenSection@TESObjectCELL@@QEAAPEAVIntSeenData@@CC_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_1_f4.cpp:83 TESObjectCELL::GetIntSeenSection (CC0-1.0)
// Adapted bodies: TESObjectCELL::GetIntSeenSection
// kCellContext, kSeenDataChanged, context, section, seenData, previous: GUESS(low)
#include "TESObjectCELL_2c8fe0.h"

// Finds the seen data of one section of an interior cell; adds the section when it is missing and asked for.
IntSeenData* TESObjectCELL::GetIntSeenSection(std::int8_t a_x, std::int8_t a_y, bool a_create)
{
    // The allocation context of the cell's functions.
    constexpr std::uint32_t kCellContext = 0x6A;
    constexpr std::uint32_t kSeenDataChanged = 1u << 31;

    AutoMemContext context(kCellContext);
    IntSeenData* section = nullptr;
    if (cellFlags & kInterior) {
        SeenData* const seenData = extraList.Function16e590();
        section = dynamic_cast<IntSeenData*>(seenData);
        IntSeenData* previous = nullptr;
        while (section && (section->sectionX != a_x || section->sectionY != a_y)) {
            previous = section;
            section = section->nextSection;
        }
        if (!section && a_create) {
            if (previous) {
                section = new IntSeenData(a_x, a_y);
                previous->nextSection = section;
            } else {
                section = new IntSeenData(a_x, a_y);
                extraList.Function16e5c0(section);
                AddChange(kSeenDataChanged);
            }
        }
    }
    return section;
}
