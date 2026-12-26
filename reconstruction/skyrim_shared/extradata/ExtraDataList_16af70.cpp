// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard and BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0); BSSimpleList::AddHead, BSSimpleList::RemoveAll and BSSimpleList::~BSSimpleList from fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112, :66 and :49 (author-permission), as in the merged bscore/BSSimpleList_2409f0.h and bscore/BSSimpleList_18ea50.h; BSSimpleList::IsEmpty, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTList.h:232 (MIT); the comparison and the test of ObjectRefHandle, same as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:166 and :164 (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp has the earlier game's SetLinkedPlaneRef (:17715); looked up after drafting for the names, the bodies here come from the listing (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp has the earlier game's AddRoomLinkedPortalRef (:13753); looked up after drafting for the names, the bodies here come from the listing (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00420000_od.cpp has the earlier game's AddRoomLinkedRoomRef (:1625); looked up after drafting for the names, the bodies here come from the listing (CC0-1.0)
// 0x16af70 ExtraDataList::SetLinkedPlaneRef
// 0x16b520 ExtraDataList::AddRoomLinkedRoomRef
// 0x16b6e0 ExtraDataList::AddRoomLinkedPortalRef
// 0x16b870 ExtraDataList::RemoveRoomLinkedPortalRef
// 0x16b900 ExtraDataList::RemoveRoomLinkedRoomRef
// 0x16bbf0 ExtraDataList::SetRoomLightingTemplate
// 0x16bd10 ExtraDataList::SetRoomImageSpace
// CI hash: 0x16af70 ?SetLinkedPlaneRef@ExtraDataList@@QEAAXAEBVObjectRefHandle@@H@Z
// CI hash: 0x16b520 ?AddRoomLinkedRoomRef@ExtraDataList@@QEAAXAEBVObjectRefHandle@@@Z
// CI hash: 0x16b6e0 ?AddRoomLinkedPortalRef@ExtraDataList@@QEAAXAEBVObjectRefHandle@@@Z
// CI hash: 0x16b870 ?RemoveRoomLinkedPortalRef@ExtraDataList@@QEAAXAEBVObjectRefHandle@@@Z
// CI hash: 0x16b900 ?RemoveRoomLinkedRoomRef@ExtraDataList@@QEAAXAEBVObjectRefHandle@@@Z
// CI hash: 0x16bbf0 ?SetRoomLightingTemplate@ExtraDataList@@QEAAXPEAVBGSLightingTemplate@@@Z
// CI hash: 0x16bd10 ?SetRoomImageSpace@ExtraDataList@@QEAAXPEAVTESImageSpace@@@Z
#include "ExtraDataList_16af70.h"

// Stores one of the four linked planes; an empty handle does not make a record.
void ExtraDataList::SetLinkedPlaneRef(const ObjectRefHandle& a_ref, std::int32_t a_index)
{
    AutoMemContext context(kExtraDataMemoryContext);

    if (!GetOcclusionPlaneLinkedRefData() && a_ref) {
        SetOcclusionPlaneLinkedRefData(new OcclusionPlaneLinkedRefData());
    }
    if (OcclusionPlaneLinkedRefData* data = GetOcclusionPlaneLinkedRefData()) {
        data->linkedRefs[a_index] = a_ref;
    }
}

// Adds a linked room, unless it is in the list already.
// NOTE: the data is read without a null test; an empty handle on a list without room data does not make it.
void ExtraDataList::AddRoomLinkedRoomRef(const ObjectRefHandle& a_room)
{
    AutoMemContext context(kExtraDataMemoryContext);

    if (!GetRoomLinkedRefData() && a_room) {
        SetRoomLinkedRefData(new RoomRefData());
    }
    RoomRefData* data = GetRoomLinkedRefData();
    if (!data->roomList.IsInList(a_room)) {
        data->roomList.AddHead(a_room);
    }
}

// Adds a linked portal, unless it is in the list already.
// NOTE: the data is read without a null test; an empty handle on a list without room data does not make it.
void ExtraDataList::AddRoomLinkedPortalRef(const ObjectRefHandle& a_portal)
{
    AutoMemContext context(kExtraDataMemoryContext);

    if (!GetRoomLinkedRefData() && a_portal) {
        SetRoomLinkedRefData(new RoomRefData());
    }
    RoomRefData* data = GetRoomLinkedRefData();
    if (!data->portalList.IsInList(a_portal)) {
        data->portalList.AddHead(a_portal);
    }
}

// Takes a linked portal out.
void ExtraDataList::RemoveRoomLinkedPortalRef(const ObjectRefHandle& a_portal)
{
    AutoMemContext context(kExtraDataMemoryContext);

    if (RoomRefData* data = GetRoomLinkedRefData()) {
        data->portalList.Remove(a_portal, nullptr, nullptr);
    }
}

// Takes a linked room out; the record goes with the last room, even when portals are left.
void ExtraDataList::RemoveRoomLinkedRoomRef(const ObjectRefHandle& a_room)
{
    AutoMemContext context(kExtraDataMemoryContext);

    if (RoomRefData* data = GetRoomLinkedRefData()) {
        data->roomList.Remove(a_room, nullptr, nullptr);
        if (data->roomList.IsEmpty()) {
            ExtraRoomRefData* record = Find<ExtraRoomRefData>();
            Remove(record, true);
        }
    }
}

// Stores the lighting template of the room; null does not make a record.
// NOTE: the record's data is written without a null test.
void ExtraDataList::SetRoomLightingTemplate(BGSLightingTemplate* a_template)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (a_template && !GetRoomLinkedRefData()) {
        SetRoomLinkedRefData(new RoomRefData());
    }
    if (ExtraRoomRefData* record = Find<ExtraRoomRefData>()) {
        record->data->lightingTemplate = a_template;
    }
}

// Stores the image space of the room; null does not make a record.
// NOTE: the record's data is written without a null test.
void ExtraDataList::SetRoomImageSpace(TESImageSpace* a_imageSpace)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (a_imageSpace && !GetRoomLinkedRefData()) {
        SetRoomLinkedRefData(new RoomRefData());
    }
    if (ExtraRoomRefData* record = Find<ExtraRoomRefData>()) {
        record->data->imageSpace = a_imageSpace;
    }
}
