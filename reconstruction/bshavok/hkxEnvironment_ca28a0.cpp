// Source exposure: mixed (the run-time type information of the image; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xca28a0 hkxEnvironment::Functionca28a0
// 0xca28c0 hkxEnvironment::Functionca28c0
// Adapted bodies: none
#include "hkxEnvironment_ca28a0.h"

// Returns the first text of the entry with this index.
const char* hkxEnvironment::Functionca28a0(std::int32_t a_index) const
{
    return variables[a_index].text00.textWithoutFlag();
}

// Returns the second text of the entry with this index.
const char* hkxEnvironment::Functionca28c0(std::int32_t a_index) const
{
    return variables[a_index].text08.textWithoutFlag();
}
