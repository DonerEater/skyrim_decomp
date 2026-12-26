// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling names through the included headers; sibling symbol-file names through the included headers).
// Code origin: written from the pinned image listing; the class declarations follow the merged unit skyrim_shared/forms/TESFile_1ce010 and the closing step follows the merged unit unmapped/support/FreeFunction_1ccab0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile, BSFile, NiFile: EXE_RTTI
// TESFile::file, NiFile::seek, BSFile::auxTrueFilePos, BSFile::trueFilePos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FORM, FORM::form, FORM::length, FORM::flags, FORM::formID, FORM::versionControl, FORM::formVersion, FORM::vcVersion, FORM_GROUP, FORM_GROUP::groupData, FORM_GROUP::groupOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::openGroups: GUESS(low); CommonLibSSE-NG has an unnamed 64-bit member there, and its FORM_GROUP type fits the fields the functions use
// TESFile::CloseOpenGroup, TESFile::Function1cd1c0, TESFile::Function1ccc80, TESFile::Function1ccb40, TESFile::Function1cfe50, a_header, g_seekOrigin, g_seekFromEnd1a41408, g_suppressCellCreation_tls_0x5d8, NiFile::Slot00 to Slot05, BSFile::Position, TESFile::unk000, TESFile::unk040, BSFile::unk08, BSFile::unk05C, group, end, groupStart, a_bytes, a_byteCount, position, from: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/SimpleListDeletingDtor.h"

struct FORM
{
    std::uint32_t form;            // 00
    std::uint32_t length;          // 04
    std::uint32_t flags;           // 08
    std::uint32_t formID;          // 0C
    std::uint32_t versionControl;  // 10
    std::uint16_t formVersion;     // 14
    std::uint16_t vcVersion;       // 16
};
static_assert(sizeof(FORM) == 0x18, "record header size");

struct FORM_GROUP
{
    // Comes from the game heap.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    FORM          groupData;    // 00
    std::uint32_t groupOffset;  // 18, 64 bits wide in CommonLibSSE-NG, which does not fit the size below
};
static_assert(sizeof(FORM_GROUP) == 0x1C, "group record size, as 0x1ccb40 allocates it");

class NiFile
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void seek(std::int32_t position, std::int32_t from);  // 06
};

class BSFile : public NiFile
{
public:
    // the position the file reports, taken from the auxiliary buffer while that one is in use
    std::uint32_t Position() const { return auxTrueFilePos != 0xFFFFFFFFu ? auxTrueFilePos : trueFilePos; }

    std::uint8_t  unk08[0x50];            // 008
    std::uint32_t auxTrueFilePos;         // 058
    std::uint8_t  unk05C[0x170 - 0x5C];  // 05C
    std::uint32_t trueFilePos;            // 170
};
static_assert(offsetof(BSFile, auxTrueFilePos) == 0x58, "aux position at 0x58");
static_assert(offsetof(BSFile, trueFilePos) == 0x170, "file position at 0x170");

// seek origins passed to the file: counted from the start, and from the end
extern const std::uint32_t g_seekOrigin;
extern const std::int32_t g_seekFromEnd1a41408;

// a per-thread flag, named as in the merged unit skyrim/controls/TESDataHandler_1bb4e0.h; here group headers are written only while it is set
extern __declspec(thread) std::uint8_t g_suppressCellCreation_tls_0x5d8;

class TESFile
{
public:
    void Function1cd1c0();  // compared: 0x1cd1c0

    // Leaves the group that is open now (out of line; presumably puts its parent group back).
    void Function1ccc80();
    // Opens a group: puts a copy of its header on the list of open groups.
    void Function1ccb40(const FORM* a_header);  // compared: 0x1ccb40
    // Writes raw bytes to the file (out of line).
    bool Function1cfe50(const void* a_bytes, std::uint32_t a_byteCount);

    // Stores the final length of the open group in its header, writes the header again at its place in the file and
    // leaves the group.
    void CloseOpenGroup()
    {
        FORM_GROUP* const group = openGroups.m_item;
        if (group) {
            if (file) {
                file->seek(0, g_seekFromEnd1a41408);
                const std::uint32_t end = file->Position();
                const std::uint32_t groupStart = group->groupOffset;
                group->groupData.length = end - groupStart;
                file->seek(groupStart, g_seekOrigin);
                Function1cfe50(&group->groupData, sizeof(FORM));
            }
            Function1ccc80();
        }
    }

    std::uint8_t unk000[0x38];           // 000
    BSFile*      file;                   // 038
    std::uint8_t unk040[0x2D8 - 0x40];  // 040
    BSSimpleList<FORM_GROUP*> openGroups;  // 2D8; the innermost group first
};
static_assert(offsetof(TESFile, openGroups) == 0x2D8, "open groups at 0x2D8");
