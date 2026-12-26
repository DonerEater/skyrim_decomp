// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard and BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0); BSExtraData::BSExtraData, same as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSExtraData.cpp:9 (MIT); NiRefObject and NiPointer through gamebryo/nimain/NiPointer.h, which names their sources
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp has the earlier game's SetRoom (:10257), SetMultiBound (:10407); looked up after drafting for the names, the bodies here come from the listing (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00420000_od.cpp has the earlier game's SetPortal (:1411); looked up after drafting for the names, the bodies here come from the listing (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:828 resembles ExtraDataList::SetOcclusionShape (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x16a8a0 ExtraDataList::SetMultiBound
// 0x16aa50 ExtraDataList::SetOcclusionShape
// 0x16abf0 ExtraDataList::SetPortal
// 0x16ad90 ExtraDataList::SetRoom
// 0x16ee60 ExtraDataList::SetCell3D
// CI hash: 0x16a8a0 ?SetMultiBound@ExtraDataList@@QEAAXPEAVBSMultiBound@@@Z
// CI hash: 0x16aa50 ?SetOcclusionShape@ExtraDataList@@QEAAXPEAVBSOcclusionShape@@@Z
// CI hash: 0x16abf0 ?SetPortal@ExtraDataList@@QEAAXPEAVBSPortal@@@Z
// CI hash: 0x16ad90 ?SetRoom@ExtraDataList@@QEAAXPEAVBSMultiBoundRoom@@@Z
// CI hash: 0x16ee60 ?SetCell3D@ExtraDataList@@QEAAXPEAVNiNode@@@Z
#include "ExtraDataList_16a8a0.h"

// Stores the bounding volume; null removes the record.
void ExtraDataList::SetMultiBound(BSMultiBound* a_bound)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (a_bound) {
        if (ExtraMultiBound* record = Find<ExtraMultiBound>()) {
            record->bound = a_bound;
        } else {
            record = new ExtraMultiBound();
            record->bound = a_bound;
            Add(record);
        }
    } else {
        RemoveByType(ExtraDataType::kMultiBound);
    }
}

// Stores the occlusion shape; null removes the record.
void ExtraDataList::SetOcclusionShape(BSOcclusionShape* a_shape)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (a_shape) {
        if (ExtraOcclusionShape* record = Find<ExtraOcclusionShape>()) {
            record->shape = a_shape;
        } else {
            record = new ExtraOcclusionShape();
            record->shape = a_shape;
            Add(record);
        }
    } else {
        RemoveByType(ExtraDataType::kOcclusionShape);
    }
}

// Stores the portal; null removes the record.
void ExtraDataList::SetPortal(BSPortal* a_portal)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (a_portal) {
        if (ExtraPortal* record = Find<ExtraPortal>()) {
            record->portal = a_portal;
        } else {
            record = new ExtraPortal();
            record->portal = a_portal;
            Add(record);
        }
    } else {
        RemoveByType(ExtraDataType::kPortal);
    }
}

// Stores the room; null removes the record.
void ExtraDataList::SetRoom(BSMultiBoundRoom* a_room)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (a_room) {
        if (ExtraRoom* record = Find<ExtraRoom>()) {
            record->room = a_room;
        } else {
            record = new ExtraRoom();
            record->room = a_room;
            Add(record);
        }
    } else {
        RemoveByType(ExtraDataType::kRoom);
    }
}

// Stores the scene node of the cell. Null clears the node first; the record is removed by a second null, when it
// has no node any more.
void ExtraDataList::SetCell3D(NiNode* a_node)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    ExtraCell3D* record = Find<ExtraCell3D>();
    if (!a_node) {
        if (!record || !record->cellNode) {
            if (record) {
                Remove(record, true);
            }
            return;
        }
    } else if (!record) {
        record = new ExtraCell3D();
        Add(record);
    }
    record->cellNode = a_node;
}
