// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_key, a_pos, a_val, a_setting: GUESS(low); parameter names
// GameSettingCollection, GameSettingCollection::WriteAllSettings, SettingCollectionMap, SettingCollection, Setting: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// SettingCollection::ReadSetting, SettingCollection::ReadAllSettings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GameSettingCollection::handle, settings, SettingMap, SettingMapEntry, GetFirstPos, GetNext, HashIndex, WriteSetting, unk fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Setting;

struct SettingMapEntry
{
    SettingMapEntry* next;  // 00
    const char*      key;   // 08
    Setting*         val;   // 10
};
static_assert(sizeof(SettingMapEntry) == 0x18, "SettingMapEntry size");

class SettingMap
{
public:
    virtual ~SettingMap();                              // 00
    virtual std::uint32_t HashIndex(const char* a_key) const;  // 01 (0x08)

    SettingMapEntry* GetFirstPos() const
    {
        for (std::uint32_t i = 0; i < hashSize; ++i)
        {
            if (buckets[i] != nullptr)
            {
                return buckets[i];
            }
        }
        return nullptr;
    }

    void GetNext(SettingMapEntry*& a_pos, const char*& a_key, Setting*& a_val) const
    {
        SettingMapEntry* item = a_pos;
        a_key = item->key;
        a_val = item->val;
        if (item->next != nullptr)
        {
            a_pos = item->next;
            return;
        }
        std::uint32_t i = HashIndex(item->key);
        for (++i; i < hashSize; ++i)
        {
            if (buckets[i] != nullptr)
            {
                a_pos = buckets[i];
                return;
            }
        }
        a_pos = nullptr;
    }

    std::uint32_t     hashSize;  // 08
    std::uint32_t     unk0C;     // 0C
    SettingMapEntry** buckets;   // 10
    std::uint8_t      unk18[0x10];  // 18
};
static_assert(sizeof(SettingMap) == 0x28, "SettingMap size");
static_assert(offsetof(SettingMap, hashSize) == 0x08, "hashSize offset");
static_assert(offsetof(SettingMap, buckets) == 0x10, "buckets offset");

class SettingCollection
{
public:
    virtual ~SettingCollection();                  // 00
    virtual void Slot01();                         // 01
    virtual void Slot02();                         // 02
    virtual bool WriteSetting(Setting* a_setting); // 03 (0x18)
    virtual bool ReadSetting(Setting* a_setting);  // 04
    virtual void Slot05();                         // 05
    virtual void Slot06();                         // 06
    virtual void Slot07();                         // 07
    virtual bool WriteAllSettings();               // 08
    virtual bool ReadAllSettings();                // 09

    std::uint8_t unk08[0x108];  // 08
    void*        handle;        // 110
};
static_assert(sizeof(SettingCollection) == 0x118, "SettingCollection size");
static_assert(offsetof(SettingCollection, handle) == 0x110, "handle offset");

class SettingCollectionMap : public SettingCollection
{
public:
    bool ReadAllSettings() override;  // 09, compared: 0x147dc0

    SettingMap settings;  // 118
};
static_assert(sizeof(SettingCollectionMap) == 0x140, "SettingCollectionMap size");
static_assert(offsetof(SettingCollectionMap, settings) == 0x118, "settings offset");

class GameSettingCollection : public SettingCollectionMap
{
public:
    bool WriteAllSettings() override;  // compared: 0x147ca0
};
static_assert(sizeof(GameSettingCollection) == 0x140, "GameSettingCollection size");
