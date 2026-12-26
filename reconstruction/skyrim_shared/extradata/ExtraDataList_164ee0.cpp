// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); AddressLibraryDatabase names; CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: hkRefPtr::hkRefPtr, ::~hkRefPtr and ::get from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/H/hkRefPtr.h:29, :36, :77 and :157 (MIT); BSReadLockGuard and BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0); BSExtraData::BSExtraData, same as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSExtraData.cpp:9 (MIT)
// 0x164ee0 ExtraDataList::GetTeleportName
// 0x173380 ExtraDataList::SetWaterEnvMap
// 0x173d00 ExtraDataList::GetWaterDataUnk18
// 0x174330 ExtraDataList::GetWaterCurrentActionArray
// CI hash: 0x164ee0 ?GetTeleportName@ExtraDataList@@QEBAAEBVBSFixedString@@XZ
// CI hash: 0x173380 ?SetWaterEnvMap@ExtraDataList@@QEAAXPEBD@Z
// CI hash: 0x173d00 ?GetWaterDataUnk18@ExtraDataList@@QEBAPEAVhkReferencedObject@@XZ
// CI hash: 0x174330 ?GetWaterCurrentActionArray@ExtraDataList@@QEAAPEAVActionArray@BSCurrent@@_NH@Z
#include "ExtraDataList_164ee0.h"

// The name of the message a load door shows, or an empty string.
const BSFixedString& ExtraDataList::GetTeleportName() const
{
    const ExtraTeleportName* record = Find<ExtraTeleportName>();
    if (record && record->message) {
        return record->message->fullName;
    }
    static const BSFixedString empty(g_emptyText1b58020);
    return empty;
}

// Stores the texture path of the water environment map; an empty path removes the record.
// NOTE: an existing record keeps its path.
void ExtraDataList::SetWaterEnvMap(const char* a_path)
{
    BSWriteLockGuard guard(lock);
    ExtraCellWaterEnvMap* record = Find<ExtraCellWaterEnvMap>();
    if (a_path && *a_path) {
        if (!record) {
            record = new ExtraCellWaterEnvMap;
            Add(record);
            AutoMemContext context(kWaterEnvMapMemoryContext);
            record->waterEnvMap.textureName = a_path;
        }
    } else if (record) {
        RemoveByType(ExtraDataType::kCellWaterEnvMap);
    }
}

// The counted object of the water data, or null. The count is taken and dropped again before the return.
hkReferencedObject* ExtraDataList::GetWaterDataUnk18() const
{
    const ExtraWaterData* record = Find<ExtraWaterData>();
    return (record ? record->unk18 : nullptr).get();
}

// The action array of the water current. When the caller asks for it, a missing record and a missing array are
// made.
BSCurrent::ActionArray* ExtraDataList::GetWaterCurrentActionArray(bool a_create, std::int32_t a_size)
{
    ExtraWaterData* record = Find<ExtraWaterData>();
    if (a_create && !record) {
        record = new ExtraWaterData;
        Add(record);
    }
    if (record) {
        if (!record->currentArray && a_create) {
            record->currentArray = new BSCurrent::ActionArray(a_size);
        }
    }
    return record ? record->currentArray : nullptr;
}
