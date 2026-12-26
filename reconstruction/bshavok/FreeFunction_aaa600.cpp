// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names and community declarations; the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaaa600 ReleaseListedSingletonsaaa600
// CI hash: 0xaaa600 ?ReleaseListedSingletonsaaa600@@YAXPEAVhkSingletonInitNode@@0@Z
// Adapted bodies: none.
// hkReferencedObject, Functionaa2890: from bshavok/hkReferencedObject.h, labelled there
#include "FreeFunction_aaa600.h"

#include "hkReferencedObject.h"

// Releases the instances of those singletons in a list whose names are also in another list.
void ReleaseListedSingletonsaaa600(hkSingletonInitNode* a_list, hkSingletonInitNode* a_names)
{
    AllocatorTagaaa600 tag;
    NameMapaaa600 names(tag);
    for (hkSingletonInitNode* node = a_names; node; node = node->m_next) {
        names.Insert(node->m_name, node);
    }

    for (hkSingletonInitNode* node = a_list; node; node = node->m_next) {
        if (names.Find(node->m_name, nullptr)) {
            if (*node->m_value) {
                static_cast<hkReferencedObject*>(*node->m_value)->Functionaa2890();
            }
            *node->m_value = nullptr;
        }
    }
}
