// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the closing of open groups, the offsets and the thread flag follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_e_f4.cpp:51
// Adapted bodies: TESFile::CloseTES from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_e_f4.cpp:51 (CC0-1.0)
// TESFile::CloseTES, CloseGroup, CloseAllOpenGroups, GetCurrentGroup, EndGroup_1ccc80: SYMBOLS(tesv-2013-map)
// BSFile, TESFile, FORM_GROUP: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// form: GUESS(low)
// a_offset, auxTrueFilePos, trueFilePos, a_force, a_size, lastError, lockedFile, file, fileName, path, unk2E8, decompressedFormBuffer, decompressedFormBufferSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Seek: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// OpenGroupList, Slot01, Slot02, Slot03, Slot04, Slot05, a_origin, GetPosition, unk008, unk05C, length, label, type, versionControl, unk14, fileOffset, item, next, Write_1cfe50, a_data, unk004, unk040, unk260, openGroups, singleton_219ded8, IsClearingData_1c2280: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFile
{
public:
    virtual ~BSFile();                                              // 00
    virtual void Slot01();                                          // 01
    virtual void Slot02();                                          // 02
    virtual void Slot03();                                          // 03
    virtual void Slot04();                                          // 04
    virtual void Slot05();                                          // 05
    virtual void Seek(std::int32_t a_offset, std::int32_t a_origin);  // 06

    std::uint32_t GetPosition() const { return auxTrueFilePos == -1 ? trueFilePos : auxTrueFilePos; }

    std::uint8_t unk008[0x50];    // 008
    std::int32_t auxTrueFilePos;  // 058
    std::uint8_t unk05C[0x114];   // 05C
    std::int32_t trueFilePos;     // 170
};
static_assert(offsetof(BSFile, auxTrueFilePos) == 0x58, "BSFile::auxTrueFilePos offset");
static_assert(offsetof(BSFile, trueFilePos) == 0x170, "BSFile::trueFilePos offset");

// The header of a group of records; the last member is where the group starts in the file.
struct FORM_GROUP
{
    std::uint32_t form;            // 00
    std::uint32_t length;          // 04
    std::uint32_t label;           // 08
    std::uint32_t type;            // 0C
    std::uint32_t versionControl;  // 10
    std::uint32_t unk14;           // 14
    std::uint32_t fileOffset;      // 18
};
static_assert(offsetof(FORM_GROUP, fileOffset) == 0x18, "FORM_GROUP::fileOffset offset");

// The first node of the list of open groups; the innermost group is its item.
struct OpenGroupList
{
    FORM_GROUP* item;     // 00
    OpenGroupList* next;  // 08
};

// A plugin file.
class TESFile
{
public:
    bool CloseTES(bool a_force);  // compared: 0x1cac40

    std::uint32_t Write_1cfe50(const void* a_data, std::uint32_t a_size);
    void EndGroup_1ccc80();

    FORM_GROUP* GetCurrentGroup() { return openGroups.item; }
    void CloseGroup();
    void CloseAllOpenGroups();

    std::uint32_t lastError;                   // 000
    std::uint8_t unk004[0x2C];                 // 004
    BSFile* lockedFile;                        // 030
    BSFile* file;                              // 038
    std::uint8_t unk040[0x18];                 // 040
    char fileName[260];                        // 058
    char path[260];                            // 15C
    std::uint8_t unk260[0x78];                 // 260
    OpenGroupList openGroups;                  // 2D8
    std::uint8_t unk2E8[0x1B8];                // 2E8
    char* decompressedFormBuffer;              // 4A0
    std::uint32_t decompressedFormBufferSize;  // 4A8
};
static_assert(offsetof(TESFile, file) == 0x38, "TESFile::file offset");
static_assert(offsetof(TESFile, path) == 0x15C, "TESFile::path offset");
static_assert(offsetof(TESFile, openGroups) == 0x2D8, "TESFile::openGroups offset");
static_assert(offsetof(TESFile, decompressedFormBuffer) == 0x4A0, "TESFile::decompressedFormBuffer offset");

class TESDataHandler
{
public:
    static TESDataHandler* singleton_219ded8;

    bool IsClearingData_1c2280() const;
};
