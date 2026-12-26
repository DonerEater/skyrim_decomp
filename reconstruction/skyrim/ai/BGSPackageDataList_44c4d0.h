// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_7_o2.cpp:495
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_7_o2.cpp:476
// BSFixedString, BSFixedString::operator==, BSFixedString::data, BGSSaveGameBuffer::SaveDataEndian, IPackageData::InitPackage, IPackageData::LoadPackage, IPackageData::Assign, IPackageData::IsNotEqual, IPackageData::LoadBuffer, IPackageData::GetDataAsString, IPackageData::GetTypeName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPackageDataList::SaveGame, BGSPackageDataList::data, BGSPackageDataList::uids, BGSPackageDataList::dataSize, BGSPackageDataList::nextUID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer, BGSSaveFormBuffer, IPackageData, BGSPackageDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BGSSaveGameBuffer::StartVariableSizedValue, BGSSaveGameBuffer::SaveVariableSizedValue, BGSSaveGameBuffer::SaveString, BGSSaveGameBuffer::SaveData, IPackageData::SaveGame, BGSPackageDataList::GetByUID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IPackageData::Unk05, IPackageData::Unk06, IPackageData::Unk09: GUESS(low); placeholders, purpose unknown
// a_other, a_value, a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_position, a_swapSize, a_flags, a_text, a_file, a_buffer, a_baseline, a_uid: GUESS(low)
// BGSPackageDataList::SaveGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of SaveGame, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_7_o2.cpp:495 (CC0-1.0); the loop of GetByUID, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_7_o2.cpp:476 (CC0-1.0)
#pragma once

#include <cstdint>

class TESFile;
class BGSLoadFormBuffer;
class BSString;

class BSFixedString
{
public:
    bool operator==(const BSFixedString& a_other) const { return data == a_other.data; }

    const char* data;  // 00
};

class BGSSaveGameBuffer
{
public:
    std::uint32_t StartVariableSizedValue();                                                                               // callee at 0x639c70
    void          SaveVariableSizedValue(std::uint32_t a_value, std::uint32_t a_position);                                 // callee at 0x639de0
    void          SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // callee at 0x639f00
    void          SaveString(const char* a_text, std::uint32_t a_flags);                                                   // callee at 0x639b90

    // Writes one byte.
    void SaveData(const std::uint8_t& a_value) { SaveDataEndian(&a_value, sizeof(a_value), sizeof(a_value), 0); }
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
};

// One value a package was set up with.
class IPackageData
{
public:
    virtual ~IPackageData();                                    // 00
    virtual void InitPackage();                                 // 01
    virtual void LoadPackage(TESFile* a_file);                  // 02
    virtual void Assign(IPackageData* a_other);                 // 03
    virtual bool IsNotEqual(IPackageData* a_other) const;       // 04
    virtual void Unk05();                                       // 05
    virtual void Unk06();                                       // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buffer);         // 07
    virtual void LoadBuffer(BGSLoadFormBuffer* a_buffer);       // 08
    virtual void Unk09();                                       // 09
    virtual bool GetDataAsString(BSString* a_text) const;       // 0A
    virtual const BSFixedString& GetTypeName() const;           // 0B
};

// The values of a package. Each has an ID that is unique in the list.
class BGSPackageDataList
{
public:
    void SaveGame(BGSSaveFormBuffer* a_buffer, const BGSPackageDataList* a_baseline);

    // The value with an ID, or none.
    IPackageData* GetByUID(std::uint8_t a_uid) const
    {
        IPackageData* found = nullptr;
        for (std::uint32_t i = 0; i < dataSize; ++i) {
            if (uids[i] == a_uid) {
                found = data[i];
                i = dataSize;
            }
        }
        return found;
    }

    IPackageData** data;      // 00
    std::uint8_t*  uids;      // 08
    std::uint16_t  dataSize;  // 10
    std::uint8_t   nextUID;   // 12
};
static_assert(sizeof(BGSPackageDataList) == 0x18, "BGSPackageDataList size");
