// Source exposure: mixed (names and declarations from the sibling decompilation; bscore/MemoryManager.h, gamebryo/nimain/NiSkinPartition_f06bd0.h, gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1238eb0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1238eb0 Function1238eb0
// CI hash: 0x1238eb0 ?Function1238eb0@@YAXPEAUOwner_1238eb0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_d_o2.cpp:8
// Adapted bodies: Function1238eb0, from src/f4staging/f4blk_1424c0000_d_o2.cpp (0x1424cd0e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1238eb0.h"

// Makes a request of type 2 for the owner's point, keeps it and hands its point to the sink when there is one.
void Function1238eb0(Owner_1238eb0* owner)
{
    owner->unk2E0 = new Request_1238eb0;
    owner->unk2E0->type = kRequestType_1238eb0;
    owner->unk2E0->point = owner->unk1C0;
    owner->unk2E0->unk10 = 0;
    if (owner->unk2F0) {
        owner->unk2F0->Unk_01(owner->unk2E0->point);
    }
}
