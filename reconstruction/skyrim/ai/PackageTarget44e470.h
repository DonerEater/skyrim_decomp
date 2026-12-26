// Source exposure: mixed (the pinned image listing; CrashLogger names; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile::GetCurrentSubRecordType, TESFile::ReadData, TESFile::SeekNextSubrecord, TESFile::actualChunkSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile44e470: GUESS(low) STANDIN; partial view of TESFile
// PackageTarget44e470: GUESS(low) STANDIN; view of PackageTarget, a name in the CrashLogger table, with the constructors used here
// bigEndian, unk000, unk2A4, ReadRecord, a_record, a_buf, a_size: GUESS(low) STANDIN
// PackageTargetRecord44e470, ShortPackageTargetRecord44e470, SwapBytes: GUESS(low) STANDIN
// type, unk01, value, amount, unk0C, handle, kShortTargetChunk, kTargetChunk: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The two subrecord types of a package target as they are read from the file, first letter in the low byte.
constexpr std::uint32_t kShortTargetChunk = 0x41445450;  // PTDA
constexpr std::uint32_t kTargetChunk = 0x54445450;       // PTDT

// The part of a plugin file that is used while a package target is loaded.
class TESFile44e470
{
public:
    std::uint32_t GetCurrentSubRecordType();                 // callee at 0x1cdc10
    bool ReadData(void* a_buf, std::uint32_t a_size);        // callee at 0x1cdd10
    bool SeekNextSubrecord();                                // callee at 0x1cdc60

    // Fills a record from the current subrecord and turns it into the byte order of this machine.
    // NOTE: original quirk: when a file of the other byte order has less data than the record, the record is
    // swapped before the read as well, so that the part that is not read keeps its value.
    template <class Record>
    void ReadRecord(Record& a_record)
    {
        if (bigEndian && actualChunkSize < sizeof(Record))
        {
            a_record.SwapBytes();
        }
        ReadData(&a_record, sizeof(Record));
        if (bigEndian)
        {
            a_record.SwapBytes();
        }
    }

private:
    std::uint8_t  unk000[0x2A0];          // 000
    std::uint32_t actualChunkSize;        // 2A0
    std::uint8_t  unk2A4[0x2E9 - 0x2A4];  // 2A4
    bool          bigEndian;              // 2E9; the file's numbers have the other byte order
};

// Contents of the shorter subrecord.
struct ShortPackageTargetRecord44e470
{
    void SwapBytes();  // callee at 0x4a5800

    std::uint8_t  type;      // 00
    std::uint8_t  unk01[3];  // 01
    std::uint32_t value;     // 04
    std::uint32_t amount;    // 08
};
static_assert(sizeof(ShortPackageTargetRecord44e470) == 0xC, "size of the shorter subrecord");

// Contents of the longer subrecord.
struct PackageTargetRecord44e470
{
    void SwapBytes();  // callee at 0x4a57e0

    std::uint8_t  type;      // 00
    std::uint8_t  unk01[3];  // 01
    std::uint32_t value;     // 04
    std::uint32_t amount;    // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(PackageTargetRecord44e470) == 0x10, "size of the longer subrecord");

// What a package acts on, built from either form of the subrecord.
class PackageTarget44e470
{
public:
    explicit PackageTarget44e470(const ShortPackageTargetRecord44e470& a_record);  // callee at 0x4a5930
    explicit PackageTarget44e470(const PackageTargetRecord44e470& a_record);       // callee at 0x4a5840
    ~PackageTarget44e470();                                                        // callee at 0x4a5a20

private:
    std::uint8_t  type;      // 00
    std::uint64_t handle;    // 08
    std::uint32_t amount;    // 10
};
static_assert(sizeof(PackageTarget44e470) == 0x18, "PackageTarget size");
