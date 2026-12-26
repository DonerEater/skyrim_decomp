// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/settings/xgamesetting.cpp:13
// GameSettingCollection, SettingCollectionMap, SettingCollection: EXE_RTTI
// GameSettingCollection::ReadSetting: CRASHLOGGER_PDB(59818@2026.10.24)
// InsertSetting, RemoveSetting, WriteSetting, ReadSetting, OpenHandle, CloseHandle, Unk_07, Unk_0A, WriteAllSettings, ReadAllSettings, a_setting, a_create, handle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile, SeekNextSubrecord, GetCurrentSubRecordType, ReadData, isBigEndian, a_buf, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk20d030, Unk20d030::Function20d450: GUESS(low); a pooled string read from a plugin file, named after its constructor as in merged units
// result, file: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// SettingCollectionMap::settings, BSTCaseInsensitiveStringMap, NiTMapItem, NiTMapBase::_capacity, NiTMapBase::_data, NiTMapBase::_allocator, NiTStringTemplateMap::_copy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the map holds the members of its bases here
// ReadDataEndian, a_value, read, kChunkDATA, text, a_file, unk000, unk08, unk0C: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/FixedStrings_1544f0.h"
#include "Setting_24ebc0.h"

// Partial view: only the members the compared function uses.
class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();                    // 0x1cdc10
    bool          ReadData(void* a_buf, std::uint32_t a_size);  // 0x1cdd10
    bool          SeekNextSubrecord();                          // 0x1cdc60

    // Reads a four-byte value and swaps its bytes when the file is big-endian.
    bool ReadDataEndian(std::uint32_t& a_value)
    {
        const bool read = ReadData(&a_value, sizeof(a_value));
        if (isBigEndian) {
            a_value = _byteswap_ulong(a_value);  // a big-endian file stores the value byte-reversed
        }
        return read;
    }

    std::uint8_t unk000[0x2E9];  // 000
    bool         isBigEndian;    // 2E9
};
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "TESFile::isBigEndian offset");

// A pooled record text that can be read from a plugin file.
class Unk20d030 : public BSFixedString
{
public:
    Unk20d030();                                  // 0x20d030
    void        Function20d450(TESFile* a_file);  // 0x20d450
};
static_assert(sizeof(Unk20d030) == 0x8, "Unk20d030 size");

template <class T>
class SettingCollection
{
public:
    virtual ~SettingCollection();                      // 00
    virtual void InsertSetting(T* a_setting) = 0;  // 01
    virtual void RemoveSetting(T* a_setting) = 0;  // 02
    virtual bool WriteSetting(T* a_setting) = 0;   // 03
    virtual bool ReadSetting(T* a_setting) = 0;    // 04
    virtual bool OpenHandle(bool a_create);            // 05
    virtual bool CloseHandle();                        // 06
    virtual void Unk_07();                             // 07
    virtual bool WriteAllSettings();                   // 08; the result as in the merged GameSettingCollection_147ca0.h
    virtual void ReadAllSettings();                    // 09

    std::uint8_t unk08[0x108];  // 008
    void*        handle;        // 110
};
static_assert(offsetof(SettingCollection<Setting>, handle) == 0x110, "SettingCollection::handle offset");

template <class Key, class T>
class NiTMapItem;

// A hash map from names, in any letter case, to values.
template <class T>
class BSTCaseInsensitiveStringMap
{
public:
    virtual ~BSTCaseInsensitiveStringMap();  // 00

    std::uint32_t                _capacity;   // 08
    std::uint32_t                unk0C;       // 0C
    NiTMapItem<const char*, T>** _data;       // 10
    std::uint64_t                _allocator;  // 18
    bool                         _copy;       // 20
};
static_assert(sizeof(BSTCaseInsensitiveStringMap<Setting*>) == 0x28, "BSTCaseInsensitiveStringMap size");

template <class T>
class SettingCollectionMap : public SettingCollection<T>
{
public:
    void InsertSetting(T* a_setting) override;  // 01
    void RemoveSetting(T* a_setting) override;  // 02

    BSTCaseInsensitiveStringMap<T*> settings;  // 118
};
static_assert(offsetof(SettingCollectionMap<Setting>, settings) == 0x118, "SettingCollectionMap::settings offset");
static_assert(sizeof(SettingCollectionMap<Setting>) == 0x140, "SettingCollectionMap size");

class GameSettingCollection : public SettingCollectionMap<Setting>
{
public:
    bool WriteSetting(Setting* a_setting) override;  // 03
    bool ReadSetting(Setting* a_setting) override;   // 04; compared: 0x24ebc0
    virtual void Unk_0A();                           // 0A
};
static_assert(sizeof(GameSettingCollection) == 0x140, "GameSettingCollection size");
