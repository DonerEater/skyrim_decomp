// Source exposure: mixed (community headers; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14028c770.cpp:34
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14028c770.cpp:24 (TESRegionGrassObject::operator new, operatornew)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:12237
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/region system/tesregiondatagrass.cpp:109
// TESRegionDataGrass, TESRegionGrassObject, TESRegionGrassObjectList: EXE_RTTI
// TESRegionDataGrass::LoadRegionDataGrass, TESRegionDataGrass::GetObjects: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); virtual slots 08 and 09 of the class's table in the image
// TESRegionGrassObject::TESRegionGrassObject, TESRegionGrassObject::GetGrass, TESRegionGrassObjectList::AddTailSimple: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// REGION_GRASS_OBJECT_FILE_DATA, formID, flags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESRegionData, DataHeader, LoadDataHeader, LoadData, GetType, ConstructSelf, TESRegionData::Unk_05, CopyFrom, IsLoaded: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Type, kObjects, kWeather, kMap, kLand, kGrass, kSound, kImposter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_arg1, a_form, a_src, a_copy, DataHeader::flags, unk09, priority, unk0B, unk0C, dataHeader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile, GetCurrentSubRecordType, ReadData, a_buf, a_size, actualChunkSize, isBigEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// Function253f40, TESRegionGrassObject::Unk_01, TESRegionGrassObject::Unk_03, TESRegionGrassObject::Unk_04, TESRegionGrassObject::Unk_05, TESRegionGrassObject::Unk_06: GUESS(low)
// MemoryManager, MemoryManager::Instance: declared and labelled in the included header
// a_file, a_data, a_object, a_block, a_bytes, unk000, unk2A4, TESRegionGrassObject::unk08, TESRegionGrassObject::unk10: GUESS(low)
// pObjects: SIBLING(fo4-private@1b765c70, author-permission); the name the merged unit TESRegionDataGrass_2505b0.h gives it
// RDGS: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class TESForm;

// A partial view of the plugin file reader.
class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();                    // 0x1cdc10
    bool          ReadData(void* a_buf, std::uint32_t a_size);  // 0x1cdd10

    std::uint8_t  unk000[0x2A0];    // 000
    std::uint32_t actualChunkSize;  // 2A0
    std::uint8_t  unk2A4[0x45];     // 2A4
    bool          isBigEndian;      // 2E9
};
static_assert(offsetof(TESFile, actualChunkSize) == 0x2A0, "TESFile::actualChunkSize offset");
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "TESFile::isBigEndian offset");

// Partial view: the base TESRegionObjectBase, which holds the table, is left out.
class TESRegionGrassObject
{
public:
    // One grass entry as the file stores it.
    struct REGION_GRASS_OBJECT_FILE_DATA
    {
        // Takes an array of entries from the game heap.
        static void* operator new[](std::size_t a_bytes)
        {
            return MemoryManager::Instance().Allocate(a_bytes, 0, false);
        }

        // Gives an array of entries back to the game heap.
        static void operator delete[](void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }

        std::uint32_t Function253f40();  // 0x253f40; guess: swaps the byte order of the entry

        std::uint32_t formID;  // 0
        std::uint32_t flags;   // 4
    };

    explicit TESRegionGrassObject(REGION_GRASS_OBJECT_FILE_DATA* a_data);  // 0x253f80
    virtual ~TESRegionGrassObject();                                       // 00
    virtual void  Unk_01();                                                // 01
    virtual void* GetGrass();                                              // 02
    virtual void  Unk_03();                                                // 03
    virtual void  Unk_04();                                                // 04
    virtual void  Unk_05();                                                // 05
    virtual void  Unk_06();                                                // 06

    // Takes the object from the game heap.
    static void* operator new(std::size_t a_bytes)
    {
        return MemoryManager::Instance().Allocate(a_bytes, 0, false);
    }

    void* unk08;  // 08
    void* unk10;  // 10
};
static_assert(sizeof(TESRegionGrassObject) == 0x18, "TESRegionGrassObject size");

// Partial view: the base, a BSSimpleList of grass objects, is left out.
class TESRegionGrassObjectList
{
public:
    void AddTailSimple(TESRegionGrassObject* a_object);  // 0x2547c0
};

class TESRegionData
{
public:
    enum class Type
    {
        kObjects = 2,
        kWeather = 3,
        kMap = 4,
        kLand = 5,
        kGrass = 6,
        kSound = 7,
        kImposter = 8
    };

    struct DataHeader
    {
        std::uint8_t  flags;     // 0
        std::uint8_t  unk09;     // 1
        std::uint8_t  priority;  // 2
        std::uint8_t  unk0B;     // 3
        std::uint32_t unk0C;     // 4
    };

    virtual ~TESRegionData();                                    // 00
    virtual bool LoadDataHeader(void* a_arg1);                   // 01
    virtual void LoadData(TESForm* a_form);                      // 02
    virtual Type GetType() const = 0;                            // 03
    virtual void ConstructSelf() = 0;                            // 04
    virtual void Unk_05() = 0;                                   // 05
    virtual void CopyFrom(TESRegionData* a_src, bool a_copy) = 0;  // 06
    virtual bool IsLoaded() const = 0;                           // 07

    DataHeader dataHeader;  // 08
};
static_assert(sizeof(TESRegionData) == 0x10, "TESRegionData size");

class TESRegionDataGrass : public TESRegionData
{
public:
    ~TESRegionDataGrass() override;                            // 00
    Type GetType() const override;                             // 03
    void ConstructSelf() override;                             // 04
    void Unk_05() override;                                    // 05
    void CopyFrom(TESRegionData* a_src, bool a_copy) override;  // 06
    bool IsLoaded() const override;                            // 07
    virtual bool                      LoadRegionDataGrass(TESFile* a_file);  // 08; compared: 0x250130
    virtual TESRegionGrassObjectList* GetObjects();                          // 09

    TESRegionGrassObjectList* pObjects;  // 10
};
static_assert(sizeof(TESRegionDataGrass) == 0x18, "TESRegionDataGrass size");
