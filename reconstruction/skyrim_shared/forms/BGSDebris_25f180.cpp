// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: BGSDebris::TestHavokLayer adapted from the cited sibling body and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25f180 BGSDebris::TestHavokLayer
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_b_f4.cpp:129
// Adapted bodies: BGSDebris::TestHavokLayer from the cited sibling
#include "BGSDebris_25f180.h"

#include <cstring>

// Loads the model of every debris piece that names one and hands its root to the layer check.
void BGSDebris::TestHavokLayer()
{
    for (const BSSimpleList<BGSDebrisData*>* node = &data; node; node = node->m_pkNext) {
        const BGSDebrisData* debris = node->m_item;
        if (debris && debris->fileName && std::strlen(debris->fileName) != 0) {
            NiPointer<NiNode>             model;
            BSModelDB::DBTraits::ArgsType args;
            BSModelDB::Demand(debris->fileName, model, args);
            Function25f2b0(model.get());
        }
    }
}
