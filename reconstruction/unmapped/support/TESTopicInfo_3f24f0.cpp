// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/leaves/Unk1e6bb0_1e6bb0.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESTopicInfo_3f24f0::Function3f24f0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3f24f0 TESTopicInfo_3f24f0::Function3f24f0
// CI hash: 0x3f24f0 ?Function3f24f0@TESTopicInfo_3f24f0@@QEAA_NPEAUFORM_3f24f0@@_N1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140620c10.cpp:1
// Adapted bodies: TESTopicInfo_3f24f0::Function3f24f0, from src/f4global/f4g_140620c10.cpp (0x140620c10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESTopicInfo_3f24f0.h"

// For a group with the matching signature and a parent topic, asks the topic when parent groups are allowed, then also accepts a group of type 7 whose label passes the topic's test; returns false otherwise.
bool TESTopicInfo_3f24f0::Function3f24f0(FORM_3f24f0* apGroupFORM, bool abAllowParentGroups, bool abCurrentOnly)
{
    bool bBelongs = false;
    if (apGroupFORM && apGroupFORM->form == g_value_2078250) {
        TESTopic_3f24f0* pTopic = pParentTopic;
        if (pTopic) {
            if (abAllowParentGroups) {
                bBelongs = pTopic->BelongsInGroup(apGroupFORM, abAllowParentGroups, abCurrentOnly);
            }
            // guess: the topic is seen here through the flag test unit's partial view
            if (!bBelongs && apGroupFORM->iFormID == 7 && reinterpret_cast<Unk1e6bb0*>(pTopic)->Function1e6bb0(apGroupFORM->flags)) {
                bBelongs = true;
            }
        }
    }
    return bBelongs;
}
