// Source exposure: mixed (the pinned image listing; community declarations; through MemoryContextScope.h, a sibling source cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; the cache steps follow the merged skyrim_shared/extradata/ExtraDataList_156860.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x156bc0 ExtraDataList_156bc0::Function156bc0
// CI hash: 0x156bc0 ?Function156bc0@ExtraDataList_156bc0@@QEAAX_N@Z
// Adapted bodies: ExtraDataList_156bc0::ForgetCachedEntries, from the merged ExtraDataList::Function156860 (skyrim_shared/extradata/ExtraDataList_156860.cpp).
#include "ExtraDataList_156bc0.h"

#include <cstring>

// Invalidates every thread's cache and drops this thread's cache if it describes this list.
inline void ExtraDataList_156bc0::ForgetCachedEntries()
{
    ++g_extraCacheGeneration1571c0;
    ++t_cacheGeneration_tls_0x10;
    if (this == t_cacheOwner_tls_0x18) {
        std::memset(t_cacheSlots_tls_0x20, 0, sizeof(t_cacheSlots_tls_0x20));
        t_cacheOwner_tls_0x18 = nullptr;
    }
}

// Clears the presence bit of one entry type; a list without presence bits is left alone.
inline void ExtraDataList_156bc0::ClearPresence(std::uint32_t a_type)
{
    const std::uint32_t index = a_type >> 3;
    if (index < sizeof(BaseExtraList::PresenceBitfield) && _extraData.presence) {
        std::uint8_t* const byte = &_extraData.presence->bits[index];
        const std::uint32_t shift = a_type & 7;
        const std::uint32_t mask = 1 << shift;
        *byte &= ~mask;
    }
}

// Takes every entry out of the list whose type is not one of the kept ones, and deletes it when asked to.
void ExtraDataList_156bc0::Function156bc0(bool a_deleteEntries)
{
    MemoryContextScope context(kExtraDataContext);
    ForgetCachedEntries();

    BSExtraData* previous = nullptr;
    BSExtraData* entry = _extraData.head;
    while (entry) {
        const std::uint32_t type = static_cast<std::uint32_t>(entry->GetType());
        bool removable = true;
        switch (type) {
        case kAnimGraphManager:
        case kLeveledCreature:
        case kEnableStateChildren:
        case kSound:
        case kLinkedRefChildren:
        case kActivateRefChildren:
        case kReflectedRefs:
        case kOcclusionShape:
        case kPortal:
        case kRoom:
        case kRoomRefData:
        case kCreatureAwakeSound:
        case kWaterLightRefs:
        case kLightData:
        case kDecalGroup:
        case kLargeRefOwnerCells:
        case kAttachRefChildren:
            removable = false;
            break;
        }

        BSExtraData* const next = entry->next;
        if (removable) {
            if (previous) {
                previous->next = next;
            } else {
                _extraData.head = next;
            }
            if (a_deleteEntries) {
                delete entry;
            }
            ClearPresence(type);
        } else {
            previous = entry;
        }
        entry = next;
    }
}
