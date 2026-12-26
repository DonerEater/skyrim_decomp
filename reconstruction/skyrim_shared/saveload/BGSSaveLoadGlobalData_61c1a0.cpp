// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x61c1a0 BGSSaveLoadGlobalData::LoadAll
// CI hash: 0x61c1a0 ?LoadAll@BGSSaveLoadGlobalData@@SAXPEAVWin32FileType@@I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_5_f4.cpp:46
// Adapted bodies: the steps of LoadGlobalData, which is inlined here, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_5_f4.cpp:46 (CC0-1.0)
#include "BGSSaveLoadGlobalData_61c1a0.h"

extern SkyrimVM* g_gameVM21a36e0;             // data at 0x21a36e0
extern const std::int32_t g_seekOrigin1a41400;  // data at 0x1a41400
extern const char g_text1908ce0[];            // data at 0x1908ce0, the kind is not known

// The kind of the scripts' data. It is too large for a buffer and is read from the file.
constexpr std::uint32_t kPapyrusData = 1001;

inline void BGSSaveLoadGlobalData::LoadGlobalData(std::uint32_t a_type, Win32FileType* a_file)
{
    LoadStorageWrapper storage(a_file);
    switch (a_type) {
    case kPapyrusData:
        g_gameVM21a36e0->LoadPapyrus(&storage);
        break;
    default:
        LogLoadGameError(g_text1908ce0, a_type);
        break;
    }
}

// Loads the given number of parts, one after the other.
void BGSSaveLoadGlobalData::LoadAll(Win32FileType* a_file, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        BGSLoadGameBuffer buffer;
        std::uint32_t type = 0;
        a_file->Read(&type, sizeof(type));
        if (type != kPapyrusData) {
            buffer.FillFromSaveFile(a_file);
            LoadGlobalData(type, &buffer);
        } else {
            std::uint32_t size = 0;
            a_file->Read(&size, sizeof(size));
            const std::uint32_t start = a_file->GetPosition();
            LoadGlobalData(type, a_file);
            const std::uint32_t end = start + size;
            a_file->Seek(end, g_seekOrigin1a41400);
        }
    }
}
