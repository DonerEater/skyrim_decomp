// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function10778d0.
// Adapted bodies: Function10778d0, from src/staging/blk_00c60000_o2.cpp (0x00c7a380) of momusdigital/fnv_decomp@2b07cb3e, CC0-1.0.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c60000_o2.cpp:12057
// 0x10778d0 Free10778d0::Function10778d0
// CI hash: 0x10778d0 ?Function10778d0@Free10778d0@@SAXPEAURagdoll_10778d0@@@Z
#include "Free10778d0_10778d0.h"

// For every constraint of type 2 or 7 on a mapped bone of the ragdoll (type 13 is unwrapped first), passes the bone and false to that type's member.
void Free10778d0::Function10778d0(Ragdoll_10778d0* ragdoll)
{
    const int count = ragdoll->m_pSkeleton->m_iCount;
    for (int index = 0; index < count; ++index)
    {
        int entryIndex = static_cast<int>(ragdoll->indices[index] - 1u);
        if (0 <= entryIndex)
        {
            Bone_10778d0* pkBone = ragdoll->entries[entryIndex];
            if (pkBone != 0)
            {
                Constraint_10778d0* pkConstraint = pkBone->m_pConstraint;
                if (pkConstraint->Type() == 13)
                {
                    pkConstraint = pkConstraint->Unwrap_b79bc0();
                }
                if (pkConstraint != 0)
                {
                    switch (pkConstraint->Type())
                    {
                    case 2:
                        pkConstraint->ClearSecond_b64c60(pkBone, false);
                        break;
                    case 7:
                        pkConstraint->ClearFirst_b65880(pkBone, false);
                        break;
                    }
                }
            }
        }
    }
}
