// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xb5d940 Ownerb5d940::Functionb5d940
// CI hash: 0xb5d940 ?Functionb5d940@Ownerb5d940@@QEAAXXZ
// 0xb5d970 Ownerb5d940::Functionb5d970
// CI hash: 0xb5d970 ?Functionb5d970@Ownerb5d940@@QEAAXXZ
#include "Ownerb5d940.h"

// Takes the lock of its part, when there is one.
void Ownerb5d940::Functionb5d940()
{
    if (unk10 && unk10->unk140) {
        EnterCriticalSection(unk10->unk140);
    }
}

// Releases the lock of its part, when there is one.
void Ownerb5d940::Functionb5d970()
{
    if (unk10 && unk10->unk140) {
        LeaveCriticalSection(unk10->unk140);
    }
}
