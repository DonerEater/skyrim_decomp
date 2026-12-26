// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_8_o2.cpp:887
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSColorForm::Load, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_8_o2.cpp (CC0-1.0).
// TESForm, TESFile, TESFile::SeekNextSubrecord, TESFile::ReadData, GetCurrentChunkID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, TESFullName, BGSColorForm, BGSColorForm::Load, color, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetData, data, chunkSize, unk000, kEditorIDContext, kChunkAlignment, kEditorIDSize, InitLoad1e6900, LoadScripts1e6640, AutoScrapBuffer: GUESS(low)
// swapBytes, unk2A4: GUESS(low)
// kFormType: GUESS(low)
// TESFile::GetFormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetInitialized1e60b0: GUESS(low)
// TESFile::ReadValue: GUESS(low)
// unk08, LoadFullName1e83d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/AutoMemContext.h"
#include <cstdlib>
#include "declarations/TESForm.h"
#include "declarations/BaseFormComponent.h"

// Memory for a short time, given back at the end of the scope.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                            // callee at 0xcddfd0

    void* GetData() const { return data; }

    void* data;  // 00
};
static_assert(sizeof(AutoScrapBuffer) == 0x8, "AutoScrapBuffer size");

// Partial view: only what the compared function reads or calls is declared.
class TESFile
{
public:
    std::uint32_t GetFormType();                               // callee at 0x1cd7d0
    std::int32_t  GetCurrentChunkID();                         // callee at 0x1cdc10
    bool          SeekNextSubrecord();                         // callee at 0x1cdc60
    bool          ReadData(void* a_buffer, std::uint32_t a_size);  // callee at 0x1cdd10

    // Reads one 32-bit value and swaps its bytes when the file asks for it.
    bool ReadValue(std::uint32_t& a_value)
    {
        const bool result = ReadData(&a_value, sizeof(a_value));
        if (swapBytes) {
            // The file keeps the value in the other byte order.
            a_value = _byteswap_ulong(a_value);
        }
        return result;
    }

    std::uint8_t  unk000[0x2A0];  // 000
    std::uint32_t chunkSize;      // 2A0
    std::uint8_t  unk2A4[0x45];   // 2A4
    bool          swapBytes;      // 2E9
};
static_assert(offsetof(TESFile, chunkSize) == 0x2A0, "chunkSize offset");
static_assert(offsetof(TESFile, swapBytes) == 0x2E9, "swapBytes offset");

// The name component; only what the compared function calls is declared.
class TESFullName : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;               // 01
    void ClearDataComponent() override;                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    void LoadFullName1e83d0(TESFile* a_file);

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BGSColorForm : public TESForm, public TESFullName
{
public:
    bool Load(TESFile* a_file) override;  // 06

    void InitLoad1e6900(TESFile* a_file);     // guess: reads the start of the record
    void LoadScripts1e6640(TESFile* a_file);  // guess: reads the scripts of the form
    void SetInitialized1e60b0(bool a_initialized);

    std::uint32_t color;  // 30
    std::uint32_t flags;  // 34
};
static_assert(offsetof(BGSColorForm, flags) == 0x34, "flags offset");
