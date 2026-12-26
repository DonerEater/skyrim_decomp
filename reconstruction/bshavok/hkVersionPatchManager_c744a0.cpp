// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; sibling-build symbol names through the included headers; the pinned image listing; community declarations through the included headers).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc744a0 hkVersionPatchManager::UidFromClassVersion::get
// CI hash: 0xc744a0 ?get@UidFromClassVersion@hkVersionPatchManager@@QEBA_KPEBDH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417f0000_6_o2.cpp:91 hkVersionPatchManager::UidFromClassVersion::get (CC0-1.0)
// Adapted bodies: hkVersionPatchManager::UidFromClassVersion::get from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// PushBack, a_names, name, index: GUESS(low)
#include "hkVersionPatchManager_c744a0.h"

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

namespace
{
    // Appends a name and grows the list first when it is full.
    inline void PushBack(hkArray<const char*>& a_names, const char* const& a_name)
    {
        if (a_names._size == (a_names._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
            hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_names, sizeof(const char*));
        }
        a_names._data[a_names._size++] = a_name;
    }
}

// A name seen for the first time gets the next number and joins the list of names.
std::uint64_t hkVersionPatchManager::UidFromClassVersion::get(const char* a_name, int a_version) const
{
    const char* const name = cache(a_name);
    const int index = static_cast<int>(m_indexFromName.getOrInsert(name, m_names._size));
    if (index == m_names._size) {
        PushBack(m_names, name);
    }
    return (static_cast<std::uint64_t>(a_version) << 32) | static_cast<std::uint32_t>(index);
}
