// Source exposure: mixed (CrashLogger PDB names; community headers; FNV, F3, and FO4 sibling similarity notes; the pinned image listing).
// Code origin: original stand-ins written from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7dbaa0 hkErrStream::Func2
// Adapted bodies: none known. The origin check reports BSHandleRefObject::DecRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 (CC0-1.0) and NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0), momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0), and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:48 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:48 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkErrStream.h"

// Checks whether the task target actor is either unmounted or mounted by someone other than the player.
bool hkErrStream::Func2(TaskHolder7dbaa0* const* a_holder)
{
    bool result = true;
    TaskNode7dbaa0* node = (*a_holder)->unk58;
    if (node) {
        TaskTarget7dbaa0* target = node->unk30;
        if (target) {
            TESForm7dbaa0* form = target->unk210;
            Actor* actor = (form && form->formType == 0x3E) ? static_cast<Actor*>(form) : nullptr;
            NiPointer<Actor> mount;
            if (actor && actor->GetMountedBy(mount)) {
                result = (mount.pointee != g_player3230778);
            }
        }
    }
    return result;
}
