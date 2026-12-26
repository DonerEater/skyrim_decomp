// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc9d180 MakeSwappedInputc9d180
// CI hash: 0xc9d180 ?MakeSwappedInputc9d180@@YAXAEBUSwapInputc9d180@@AEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_c9d180.h"

// Makes the input for the same test with the two bodies in the other order: the transform between them is inverted
// and the direction turned around. The members unk10, unk28 and unk70 are left as they are.
void MakeSwappedInputc9d180(const SwapInputc9d180& a_input, SwapInputc9d180& a_swapped)
{
    a_swapped.bodyA = a_input.bodyB;
    a_swapped.bodyB = a_input.bodyA;
    a_swapped.unk18 = a_input.unk18;
    a_swapped.unk20 = a_input.unk20;
    SetNegated3(a_swapped.direction, a_input.direction);
    SetInverse(a_swapped.aToB, a_input.aToB);
}
