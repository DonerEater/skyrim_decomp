// Near miss: 54.95% | register-schedule
// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, a 2013 map name; through bscore/AutoMemContext.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x271c30 TESLevItem::Load
// CI hash: 0x271c30 ?Load@TESLevItem@@UEAA_NPEAVTESFile@@@Z
#include "include/271c30/TESLevItem_271c30.h"

// Reads a leveled item record: bounds, scripts, editor ID, chance of none, flags, chance global and the entries.
bool TESLevItem::Load(TESFile* file)
{
    if (file->GetFormType() != FormType::LeveledItem) {
        return false;
    }
    Function1e6900(*file);
    do {
        const std::int32_t chunkId = file->GetCurrentSubRecordType();
        switch (chunkId) {
        case 0x444E424F:
            LoadObjectBound(file);
            break;
        case 0x44414D56:
            Function1e6640(file);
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
        case 0x444C564C:
        {
            std::uint8_t chance = 0;
            file->ReadData(&chance, 1);
            SetChanceNone(chance);
            break;
        }
        case 0x464C564C:
            file->ReadData(&llFlags, 1);
            break;
        case 0x474C564C:
        {
            std::uint32_t globalID = 0;
            file->ReadData(&globalID, 4);
            if (file->isBigEndian) {
                SwapInPlace(globalID);
            }
            chanceGlobal = reinterpret_cast<TESGlobal*>(static_cast<std::uintptr_t>(globalID));
            break;
        }
        case 0x54434C4C:
        case 0x4F4C564C:
        case 0x44454F43:
        {
            // The entry subrecords go to the leveled list part, which asks the file for the subrecord type again.
            const std::int32_t entryChunkId = file->GetCurrentSubRecordType();
            switch (entryChunkId) {
            case 0x54434C4C:
            {
                std::uint8_t entryCount = 0;
                file->ReadData(&entryCount, 1);
                ReserveEntries(entryCount);
                break;
            }
            case 0x4F4C564C:
            {
                LeveledObjectRecord record = {};
                file->ReadData(&record, sizeof(record));
                if (file->isBigEndian) {
                    SwapInPlace(record.level);
                    SwapInPlace(record.formID);
                    SwapInPlace(record.count);
                }
                g_lastLoadedEntry31a5488 = AddEntry(record.level, record.count, reinterpret_cast<TESForm*>(static_cast<std::uintptr_t>(record.formID)), nullptr);
                break;
            }
            case 0x44454F43:
                if (g_lastLoadedEntry31a5488) {
                    AutoMemContext ctx(0x65);
                    ContainerItemExtra* const extra = new ContainerItemExtra();
                    extra->Load(file);
                    g_lastLoadedEntry31a5488->itemExtra = extra;
                    g_lastLoadedEntry31a5488 = nullptr;
                }
                break;
            default:
                break;
            }
            break;
        }
        default:
            break;
        }
    } while (file->SeekNextSubrecord());
    SetInitialized(this, false);
    return true;
}
