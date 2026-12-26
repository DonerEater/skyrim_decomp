// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol map; sibling sources; merged units; the pinned image listing).
// Code origin: declarations; the byte swap of a read value is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESFile, TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::ReadData, TESFile::GetFormType, TESFile::actualChunkSize, TESFile::isBigEndian, a_buf, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetFormType gives the enumeration there, a plain number here
// kEditorIDReadLimit, kFormTextContext, TESFile::unk000, ::unk2A4, TESFile::ReadValue, SwapEndian, a_value, bits: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>

// Turns the bytes of a four-byte value of any type around.
template <class T>
inline void SwapEndian(T& a_value)
{
    static_assert(sizeof(T) == sizeof(unsigned long), "only four-byte values are swapped");
    unsigned long& bits = reinterpret_cast<unsigned long&>(a_value);
    bits = _byteswap_ulong(bits);  // swaps the four bytes
}

// The most bytes read for an editor ID; the buffer itself has the size of the chunk.
constexpr std::uint32_t kEditorIDReadLimit = 0x200;

// guess: the allocation context while form text is read.
constexpr std::uint32_t kFormTextContext = 0x65;

// Partial view of a data file: what reading a record needs.
class TESFile
{
public:
    std::uint32_t GetFormType();                                // callee at 0x1cd7d0; the number of a FormType
    std::int32_t  GetCurrentSubRecordType();                    // callee at 0x1cdc10
    bool          SeekNextSubrecord();                          // callee at 0x1cdc60
    bool          ReadData(void* a_buf, std::uint32_t a_size);  // callee at 0x1cdd10

    // Reads one value of the current subrecord and puts its bytes in the machine's order.
    template <class T>
    void ReadValue(T& a_value)
    {
        ReadData(&a_value, sizeof(a_value));
        if (isBigEndian) {
            SwapEndian(a_value);
        }
    }

    std::uint8_t  unk000[0x2A0];    // 000
    std::uint32_t actualChunkSize;  // 2A0
    std::uint8_t  unk2A4[0x45];     // 2A4
    bool          isBigEndian;      // 2E9
};
static_assert(offsetof(TESFile, actualChunkSize) == 0x2A0, "TESFile::actualChunkSize offset");
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "TESFile::isBigEndian offset");
