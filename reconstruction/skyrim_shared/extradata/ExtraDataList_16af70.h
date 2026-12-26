// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_1_f4.cpp:713 resembles the class operator new (operatornew) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSLightingTemplate, TESImageSpace, ExtraOcclusionPlaneRefData, ExtraRoomRefData: EXE_RTTI STANDIN; partial views, other headers declare their own
// OcclusionPlaneLinkedRefData, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// OcclusionPlaneLinkedRefData::linkedRefs, ExtraOcclusionPlaneRefData::data, RoomRefData, RoomRefData::RoomRefData, RoomRefData::portalList, RoomRefData::roomList, RoomRefData::master, RoomRefData::lightingTemplate, RoomRefData::imageSpace, ExtraRoomRefData::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::AddRoomLinkedRoomRef, ExtraDataList::AddRoomLinkedPortalRef, ExtraDataList::SetRoomLightingTemplate, ExtraDataList::SetRoomImageSpace, ExtraDataList::SetOcclusionPlaneLinkedRefData, ExtraDataList::SetRoomLinkedRefData, ExtraDataList::GetOcclusionPlaneLinkedRefData, ExtraDataList::GetRoomLinkedRefData: SYMBOLS(tesv-2013-map); candidate names, matched to the functions by the extra-data type they handle
// ExtraDataList::SetLinkedPlaneRef, ExtraDataList::RemoveRoomLinkedPortalRef, ExtraDataList::RemoveRoomLinkedRoomRef: SYMBOLS(fo4-pdb); candidate names, matched to the functions by the extra-data type they handle
// ExtraOcclusionPlaneRefData::kType, ExtraRoomRefData::kType: GUESS(low)
// a_size, a_ref, a_index, a_room, a_portal, a_template, a_imageSpace, a_data, record, context, guard: GUESS(low)
#pragma once

#include "ExtraDataListRefs.h"

// Extra data that links occlusion planes, rooms and portals. The original grouping is not known.

class BGSLightingTemplate;
class TESImageSpace;

// The four planes an occlusion plane is linked to.
struct OcclusionPlaneLinkedRefData
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
    ObjectRefHandle linkedRefs[4];  // 00
};

// Owns the links of an occlusion plane.
class ExtraOcclusionPlaneRefData : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kOcclusionPlaneRefData;
    OcclusionPlaneLinkedRefData* data;  // 10
};

// What a room marker is linked to, and the look of the room.
struct RoomRefData
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
    RoomRefData() : master(false), lightingTemplate(nullptr), imageSpace(nullptr) {}

    BSSimpleList<ObjectRefHandle> portalList;  // 00
    BSSimpleList<ObjectRefHandle> roomList;    // 10
    bool master;                               // 20
    BGSLightingTemplate* lightingTemplate;     // 28
    TESImageSpace* imageSpace;                 // 30
};

// Owns the data of a room marker.
class ExtraRoomRefData : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kRoomRefData;
    RoomRefData* data;  // 10
};

// The list with the methods of this unit; its fields are in ExtraDataListBase.h.
class ExtraDataList : public ExtraDataListRefs
{
public:
    void SetLinkedPlaneRef(const ObjectRefHandle& a_ref, std::int32_t a_index);
    void AddRoomLinkedRoomRef(const ObjectRefHandle& a_room);
    void AddRoomLinkedPortalRef(const ObjectRefHandle& a_portal);
    void RemoveRoomLinkedPortalRef(const ObjectRefHandle& a_portal);
    void RemoveRoomLinkedRoomRef(const ObjectRefHandle& a_room);
    void SetRoomLightingTemplate(BGSLightingTemplate* a_template);
    void SetRoomImageSpace(TESImageSpace* a_imageSpace);

    void SetOcclusionPlaneLinkedRefData(OcclusionPlaneLinkedRefData* a_data);
    void SetRoomLinkedRefData(RoomRefData* a_data);

    OcclusionPlaneLinkedRefData* GetOcclusionPlaneLinkedRefData() const
    {
        const ExtraOcclusionPlaneRefData* record = Find<ExtraOcclusionPlaneRefData>();
        return record ? record->data : nullptr;
    }
    RoomRefData* GetRoomLinkedRefData() const
    {
        const ExtraRoomRefData* record = Find<ExtraRoomRefData>();
        return record ? record->data : nullptr;
    }
};
