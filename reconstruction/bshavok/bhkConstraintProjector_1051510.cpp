// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1051510 bhkConstraintProjector::`scalar deleting destructor'
// CI hash: 0x1051510 ??_GbhkConstraintProjector@@UEAAPEAXI@Z
// Adapted bodies: none
#include "bhkConstraintProjector_1051510.h"

#include "bshavok/hkSizedBlock.h"

// Gives the listener back to the Havok allocator with its size.
inline void hkpConstraintListener_1051510::operator delete(void* a_ptr)
{
    if (a_ptr) {
        hkSizedBlock::Free(a_ptr, sizeof(hkpConstraintListener_1051510));
    }
}

// Emission helper, not compared (docs/declaration-kit.md): without a constructor the compiler leaves out this
// class's vftable and, with it, the compared deleting destructor.
bhkConstraintProjector::bhkConstraintProjector()
{
}
