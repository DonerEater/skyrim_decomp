// Source exposure: mixed (the pinned image listing; community declarations; address library names; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_1_f4.cpp:455
// AutoScrapBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// AutoScrapBuffer::data, TESFile::ReadNumber: GUESS(low)
// TESFile, TESBoundObject, TESSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESFile::GetFormType, TESFile::GetCurrentSubRecordType, TESFile::ReadData, TESFile::SeekNextSubrecord, TESFile::actualChunkSize, TESFile::isBigEndian, TESSound::Load, TESSound::descriptor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::unk000, TESFile::unk2A4, Function1e6900, Function1e6640, TESBoundObject::unk20: GUESS(low); placeholders, purpose unknown
// a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_alignment, a_value, a_buffer, a_form, a_file: GUESS(low)
// Adapted bodies: the loop over the parts of the record, from another form's Load, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_1_f4.cpp:455 (CC0-1.0)
// ByteOrder: from bscore/ByteOrder.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/ByteOrder.h"
#include "TESForm.h"

class BGSSoundDescriptorForm;

// Scrap memory for as long as the block lives.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                            // callee at 0xcddfd0

    void* data;  // 00
};

class TESFile
{
public:
    std::uint32_t GetFormType();                                 // callee at 0x1cd7d0
    std::int32_t  GetCurrentSubRecordType();                     // callee at 0x1cdc10
    bool          ReadData(void* a_buffer, std::uint32_t a_size);  // callee at 0x1cdd10
    bool          SeekNextSubrecord();                           // callee at 0x1cdc60

    // Reads a number in the byte order of the file.
    bool ReadNumber(std::uint32_t& a_value)
    {
        const bool isRead = ReadData(&a_value, sizeof(a_value));
        if (isBigEndian) {
            ByteOrder::Swap(a_value);
        }
        return isRead;
    }

    std::uint8_t  unk000[0x2A0];    // 000
    std::uint32_t actualChunkSize;  // 2A0
    std::uint8_t  unk2A4[0x45];     // 2A4
    bool          isBigEndian;      // 2E9
};
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "isBigEndian offset");

void Function1e6900(TESForm* a_form, TESFile* a_file);  // callee at 0x1e6900
void Function1e6640(TESForm* a_form, TESFile* a_file);  // callee at 0x1e6640

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// The types of the parts of a record, as they are stored in the file.
enum : std::int32_t
{
    kSoundDescriptor = 'CSDS',
    kScripts = 'DAMV',
    kEditorID = 'DIDE',
    kObjectBounds = 'DNBO',
};

// A sound a record of the game data names.
class TESSound : public TESBoundObject
{
public:
    bool Load(TESFile* a_file) override;  // 06

    BGSSoundDescriptorForm* descriptor;  // 30
};
static_assert(offsetof(TESSound, descriptor) == 0x30, "descriptor offset");
