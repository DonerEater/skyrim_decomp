// Source exposure: mixed (the pinned image listing; community declarations; through MemoryContextScope.h, a sibling source cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; the cache steps follow the merged skyrim_shared/extradata/ExtraDataList_156860.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, BaseExtraList, BaseExtraList::PresenceBitfield, BSExtraData, ExtraDataType, g_extraCacheGeneration1571c0, t_cacheGeneration_tls_0x10, t_cacheOwner_tls_0x18, t_cacheSlots_tls_0x20: from ExtraDataList_1571c0.h, labelled there; MemoryContextScope: from bscore/MemoryContextScope.h, labelled there
// ExtraDataList_156bc0, ExtraDataList_156bc0::Function156bc0, ExtraDataList_156bc0::ForgetCachedEntries, ExtraDataList_156bc0::ClearPresence, kExtraDataContext, a_deleteEntries, a_type: GUESS(low)
// KeptExtraType, previous, entry, type, removable, next, index, byte, shift, mask, context: GUESS(low); KeptExtraType lists the types that stay
// kAnimGraphManager, kLeveledCreature, kEnableStateChildren, kSound, kLinkedRefChildren, kActivateRefChildren, kReflectedRefs, kOcclusionShape, kPortal, kRoom, kRoomRefData, kCreatureAwakeSound, kWaterLightRefs, kLightData, kDecalGroup, kLargeRefOwnerCells, kAttachRefChildren: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names and values of its ExtraDataType
#pragma once

#include <cstdint>

#include "../../bscore/MemoryContextScope.h"
#include "ExtraDataList_1571c0.h"

// Guess: the allocation context of extra data.
constexpr std::uint32_t kExtraDataContext = 0x61;

// The entry types the compared function leaves in the list. The included header declares ExtraDataType without enumerators.
enum KeptExtraType : std::uint32_t
{
    kAnimGraphManager = 0x10,
    kLeveledCreature = 0x2D,
    kEnableStateChildren = 0x37,
    kSound = 0x4E,
    kLinkedRefChildren = 0x51,
    kActivateRefChildren = 0x53,
    kReflectedRefs = 0x61,
    kOcclusionShape = 0x6D,
    kPortal = 0x74,
    kRoom = 0x75,
    kRoomRefData = 0x77,
    kCreatureAwakeSound = 0x79,
    kWaterLightRefs = 0x80,
    kLightData = 0x91,
    kDecalGroup = 0xA2,
    kLargeRefOwnerCells = 0xA5,
    kAttachRefChildren = 0xAD
};

// The merged ExtraDataList lacks this member function, so this view adds it.
class ExtraDataList_156bc0 : public ExtraDataList
{
public:
    void Function156bc0(bool a_deleteEntries);  // compared: 0x156bc0

private:
    void ForgetCachedEntries();
    void ClearPresence(std::uint32_t a_type);
};
