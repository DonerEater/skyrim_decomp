// Near miss: 55.48% | register-schedule
// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names; through bscore/AutoMemContext.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x31a420 BGSCollisionLayer::Load
// CI hash: 0x31a420 ?Load@BGSCollisionLayer@@UEAA_NPEAVTESFile@@@Z
#include "include/31a420/BGSCollisionLayer_31a420.h"

// Reads the collision layer subrecords: editor ID, scripts, description, bounds, index,
// debug colour, flags, name, and the list of layers it collides with.
bool BGSCollisionLayer::Load(TESFile* file)
{
    AutoMemContext ctx(0x65);
    Function1e6900(*file);

    std::uint32_t collidesWithCount = 0xFFFFFFFF;
    for (std::int32_t chunkId = file->GetCurrentSubRecordType(); chunkId != 0; chunkId = file->GetCurrentSubRecordType()) {
        switch (chunkId) {
        case 0x4D414E42:
            file->ReadUInt32MaybeSwapped(&collisionIdx);
            break;
        case 0x444E424F:
            LoadObjectBound(file);
            break;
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
        case 0x43534544:
            static_cast<TESDescription*>(this)->LoadDescription(file);
            break;
        case 0x4D414E43:
            if (collidesWithCount != 0) {
                FormID* const layerIDs = static_cast<FormID*>(GetThreadScrapHeap(&MemoryManager::Instance())->Allocate(std::size_t(collidesWithCount) * sizeof(FormID), 8));
                file->ReadArray(layerIDs, collidesWithCount);
                collidesWith.resize(collidesWithCount);
                for (std::uint32_t i = 0; i < collidesWithCount; ++i) {
                    collidesWith.elements()[i] = reinterpret_cast<BGSCollisionLayer*>(static_cast<std::uintptr_t>(layerIDs[i]));
                }
                GetThreadScrapHeap(&MemoryManager::Instance())->Deallocate(layerIDs);
            }
            break;
        case 0x4D414E46:
            file->ReadData(&debugColor, sizeof(debugColor));
            if (file->isBigEndian) {
                SwapInPlace(debugColor);
            }
            break;
        case 0x4D414E47:
            file->ReadData(&flags, sizeof(flags));
            if (file->isBigEndian) {
                SwapInPlace(flags);
            }
            break;
        case 0x4D414E4D:
        {
            char text[0x104];
            file->ReadData(text, sizeof(text));
            name = BSFixedString(text);
            break;
        }
        case 0x56544E49:
            file->ReadData(&collidesWithCount, sizeof(collidesWithCount));
            if (file->isBigEndian) {
                SwapInPlace(collidesWithCount);
            }
            break;
        default:
            break;
        }
        if (!file->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
