// Near miss: 54.01% | register-schedule
// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names and layouts; a sibling symbol-file name and a sibling source through the included shared headers bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x3237c0 BGSMessage::Load
#include "include/3237c0/BGSMessage_3237c0.h"

// Reads the message subrecords: bounds, editor ID, scripts, description, name, the buttons
// with their conditions, the display time, the owner quest, the menu icon and the flags.
bool BGSMessage::Load(TESFile* file)
{
    Function1e6900(*file);
    SetInitialized(this, false);

    MESSAGEBOX_BUTTON* button = nullptr;
    for (std::int32_t chunkId = file->GetCurrentSubRecordType(); chunkId != 0; chunkId = file->GetCurrentSubRecordType()) {
        switch (chunkId) {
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
        case 0x41445443:
            // Conditions belong to the button read last.
            if (button) {
                button->conditions.LoadConditions(file);
            }
            break;
        case 0x4C4C5546:
            LoadFullNameChunk(this, file);
            break;
        case 0x54585449:
        {
            AutoMemContext buttonCtx(0x5A);
            button = new MESSAGEBOX_BUTTON;
            button->text.LoadFromFile(file);
            menuButtons.push_back(button);
            break;
        }
        case 0x4D414E54:
            file->ReadSwapped(displayTime);
            break;
        case 0x4D414E51:
        {
            std::uint32_t questID = 0;
            file->ReadSwapped(questID);
            ownerQuest = reinterpret_cast<TESQuest*>(static_cast<std::uintptr_t>(questID));
            break;
        }
        case 0x4D414E49:
        {
            std::uint32_t iconID = 0;
            file->ReadSwapped(iconID);
            icon = reinterpret_cast<BGSMenuIcon*>(static_cast<std::uintptr_t>(iconID));
            break;
        }
        case 0x4D414E44:
            file->ReadSwapped(flags);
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
