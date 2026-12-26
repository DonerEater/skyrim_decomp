// Near miss: 74.27% | inline-set
// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names; through bscore/AutoMemContext.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known.
// 0x24f1a0 TESRegion::Load
// CI hash: 0x24f1a0 ?Load@TESRegion@@UEAA_NPEAVTESFile@@@Z
#include "include/24f1a0/TESRegion_24f1a0.h"

// Reads a region record: editor ID, scripts, bounds, world space, point lists and region data,
// then drops every point list that fails validation.
bool TESRegion::Load(TESFile* file)
{
    const FormType type = file->GetFormType();
    TESRegionPointList* pointList = nullptr;
    if (type != FormType::Region) {
        return false;
    }

    std::uint32_t pointCount;
    std::uint32_t worldID;
    Function1e6900(*file);
    SetInitialized(this, false);

    for (std::int32_t chunkId = file->GetCurrentSubRecordType(); chunkId != 0; chunkId = file->GetCurrentSubRecordType()) {
        switch (chunkId) {
        case 0x44494445:
        {
            AutoMemContext editorIDCtx(0x65);
            AutoScrapBuffer buffer(file->chunkSize, 8);
            void* editorID = buffer.QPtr();
            file->ReadData(editorID, 0x200);
            SetFormEditorID(static_cast<const char*>(editorID));
            break;
        }
        case 0x44414D56:
            Function1e6640(file);
            break;
        case 0x444C5052:
            if (pointList) {
                pointList->LoadPoints(file);
            }
            break;
        case 0x494C5052:
        {
            pointCount = 0;
            file->ReadData(&pointCount, sizeof(pointCount));
            if (file->isBigEndian) {
                SwapInPlace(pointCount);
            }
            pointList = new TESRegionPointList(true);
            pointList->SetPointCount(pointCount);
            if (pointList) {
                pointLists->AddLast(pointList);
            }
            break;
        }
        case 0x444E424F:
            LoadObjectBound(file);
            break;
        case 0x4D414E57:
        {
            worldID = 0;
            file->ReadData(&worldID, sizeof(worldID));
            if (file->isBigEndian) {
                SwapInPlace(worldID);
            }
            worldSpace = reinterpret_cast<TESWorldSpace*>(static_cast<std::uintptr_t>(worldID));
            if (worldSpace && IsBitSet(formFlags, kBorderRegionBit) && !TESDataHandler::singleton->loadingFiles) {
                worldSpace->Function30dc50(true);
            }
            break;
        }
        case 0x41534452:
        case 0x424F4452:
        case 0x44534452:
        case 0x4A4F4452:
        case 0x53474452:
        case 0x4E4C4452:
        case 0x4E4F4349:
        case 0x4F4D4452:
        case 0x504D4452:
        case 0x54414452:
        case 0x544F4452:
        case 0x54574452:
            TESDataHandler::singleton->regionDataManager->LoadRegionData(file, this);
            break;
        default:
            break;
        }
        if (!file->SeekNextSubrecord()) {
            break;
        }
    }

    BSSimpleList<TESRegionPointList*>* node = pointLists;
    while (node && node->item) {
        if (!node->item->Validate(true)) {
            TESRegionPointList* invalid = node->item;
            node = pointLists;
            if (invalid) {
                node->DropValue(invalid);
                delete invalid;
                node = pointLists;
            }
        } else {
            node = node->next;
        }
    }
    return true;
}
