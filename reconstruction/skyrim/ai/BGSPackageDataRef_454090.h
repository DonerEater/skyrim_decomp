// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406b0000_1_f4.cpp:533
// BSFixedString, BSFixedString::data, PackageDataFactories::Entry::next, BGSPackageDataList::data, BGSPackageDataList::uids, BGSPackageDataList::dataSize, BGSPackageDataList::nextUID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator, PackageDataFactories, PackageDataFactories::kTableSize, PackageDataFactories::GetCreator, PackageDataFactories::capacity, PackageDataFactories::freeCount, PackageDataFactories::lastFree, PackageDataFactories::sentinel, PackageDataFactories::storage, PackageDataFactories::entries, BGSPackageDataList::kNextIndex, UnitTestBGSPackageDataRef: GUESS(low)
// CRC32Calculator::SizeOf64: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// IPackageData, PackageDataFactories::Entry, BGSPackageDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// IAITarget, PackageDataCreator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// BGSPackageDataRef: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// PackageDataCreator::Create, PackageDataFactories::Entry::creator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PackageDataFactories::Entry::name: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageDataFactories::Get450ac0, BGSPackageDataList::Add44bf20, BGSPackageDataList::DeleteData44c300: GUESS(low); the number is an address
// PackageDataFactories::unk00: GUESS(low); placeholders, purpose unknown
// g_refTypeName31e91d8: GUESS(low); data named after its use, with its address
// a_crc, a_data, a_name, a_index: GUESS(low)
// UnitTestBGSPackageDataRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body; the name is a guess
// Adapted bodies: the steps of UnitTestBGSPackageDataRef, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406b0000_1_f4.cpp:533 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* data;  // 00
};

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class IAITarget
{
public:
    virtual ~IAITarget();  // 00
};

// Package data that names a reference.
class BGSPackageDataRef : public IAITarget, public IPackageData
{
};

// Makes package data of one kind.
class PackageDataCreator
{
public:
    virtual ~PackageDataCreator();        // 00
    virtual IPackageData* Create() const;  // 01
};

// Every creator, looked up by the name of the kind it makes.
class PackageDataFactories
{
public:
    struct Entry
    {
        BSFixedString             name;     // 00
        const PackageDataCreator* creator;  // 08
        Entry*                    next;     // 10
    };

    static constexpr std::size_t kTableSize = 256;

    // noexcept: the image has no cleanup for an exception from this call
    static PackageDataFactories* Get450ac0() noexcept;  // callee at 0x450ac0

    // Finds the creator of a kind. Null if there is none.
    const PackageDataCreator* GetCreator(const BSFixedString& a_name) const
    {
        std::uint32_t crc;
        CRC32Calculator::SizeOf64(crc, reinterpret_cast<std::uint64_t>(a_name.data));
        if (entries) {
            const Entry* entry = &entries[crc & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->name.data == a_name.data) {
                        return entry->creator;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    std::uint32_t unk00[3];                              // 0000
    std::uint32_t capacity;                              // 000C
    std::uint32_t freeCount;                             // 0010
    std::uint32_t lastFree;                              // 0014
    const Entry*  sentinel;                              // 0018
    std::uint8_t  storage[kTableSize * sizeof(Entry)];  // 0020
    Entry*        entries;                               // 1820
};
static_assert(offsetof(PackageDataFactories, entries) == 0x1820, "entries offset");

// The data of a package.
class BGSPackageDataList
{
public:
    static constexpr std::uint8_t kNextIndex = 0xFF;

    BGSPackageDataList();   // callee at 0x44b560
    ~BGSPackageDataList();  // callee at 0x44b580

    std::uint8_t Add44bf20(IPackageData* a_data, std::uint8_t a_index);  // callee at 0x44bf20
    void         DeleteData44c300();                                   // callee at 0x44c300

    IPackageData** data;      // 00
    std::uint8_t*  uids;      // 08
    std::uint16_t  dataSize;  // 10
    std::uint8_t   nextUID;   // 12
};
static_assert(sizeof(BGSPackageDataList) == 0x18, "BGSPackageDataList size");

void UnitTestBGSPackageDataRef();
