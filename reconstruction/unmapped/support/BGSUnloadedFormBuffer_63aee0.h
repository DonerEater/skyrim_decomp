// Source exposure: mixed (community headers; a sibling decompilation; this project's unit for 0x63b0a0; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d0ad50.cpp:177
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d09340.cpp:51
// Adapted bodies: BGSUnloadedFormBuffer::Initialize, ScrapBuffer::ScrapBuffer, ScrapBuffer::~ScrapBuffer, SetSizeType and MemoryManager::Instance, from the cited sources (CC0-1.0)
// SavedFormHeader63aee0, LoadBuffer63aee0: GUESS(low) STANDIN
// a_size, a_sizeType, a_buffer, a_alignment, a_block, SetUpOnce, a_state, a_reserved, g_memoryManager63aee0, g_memoryManagerState63aee0, a_input, a_inputSize, a_output, a_outputSize, a_formType, GetFormType, info, version, unk00, data, unk10, size, unk18, unk1C, a_unk1, buffer, bufferSize, sizeType, sizeBytes, compressed, compressedSize, dataSize, cursor, header: GUESS(low)
// Deallocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager63aee0, ScrapHeap63aee0: GUESS(low) STANDIN; partial views of the types of that name without the address in CharmedBaryon/CommonLibSSE-NG@b93280e
// GetThreadScrapHeap, Allocate, SetFormType, formType: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSUnloadedFormBuffer, Initialize, BGSSaveLoadBuffer, AllocateBuffer, Buffer, pBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSaveLoadUtilities, CompressBuffer, ScrapBuffer, BufferSize, InternalBuffer, BGSSaveLoadFormInfo, SetSizeType, cData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SIZE_TYPE, SIZE_CHAR, SIZE_SHORT, SIZE_INT, ENUM_FORM_ID, GetSizeTypeForSize, GetSizeTypeSize, SaveGameSizeToBuffer, Instance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// guess: how many bytes a stored size takes.
enum SIZE_TYPE
{
    SIZE_CHAR = 0,
    SIZE_SHORT = 1,
    SIZE_INT = 2
};

enum ENUM_FORM_ID : std::uint32_t
{
};

SIZE_TYPE     GetSizeTypeForSize(std::uint32_t a_size);

std::uint32_t GetSizeTypeSize(SIZE_TYPE a_sizeType);

void          SaveGameSizeToBuffer(char* a_buffer, std::uint32_t a_size, SIZE_TYPE a_sizeType);

// guess: a per-thread heap for short-lived blocks.
class ScrapHeap63aee0
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);
    void  Deallocate(void* a_block);
};

class MemoryManager63aee0
{
public:
    // guess: hands out the process allocator and sets it up at the first use.
    static MemoryManager63aee0& Instance();

    void       SetUpOnce(std::uint32_t* a_state);
    ScrapHeap63aee0* GetThreadScrapHeap(std::uint32_t a_reserved = 0);
};

extern MemoryManager63aee0 g_memoryManager63aee0;  // data at 0x369a810

extern std::uint32_t g_memoryManagerState63aee0;  // data at 0x369ac98

inline MemoryManager63aee0& MemoryManager63aee0::Instance()
{
    // guess: the state word is 2 once the setup is complete.
    if (g_memoryManagerState63aee0 != 2)
    {
        g_memoryManager63aee0.SetUpOnce(&g_memoryManagerState63aee0);
    }
    return g_memoryManager63aee0;
}

namespace BGSSaveLoadUtilities
{
// guess: packs the input into the output and returns the packed size, or 0 when it does not fit.
std::uint32_t CompressBuffer(
    void* a_input, std::uint32_t a_inputSize, void* a_output, std::uint32_t a_outputSize);

// guess: working memory: inside the object when it fits, otherwise a block from the thread's scrap heap.
template <std::uint32_t BufferSize>
class ScrapBuffer
{
public:
    explicit ScrapBuffer(std::uint32_t a_size)
    {
        if (a_size > BufferSize)
        {
            pBuffer = static_cast<char*>(MemoryManager63aee0::Instance().GetThreadScrapHeap()->Allocate(a_size, 8));
        }
        else
        {
            pBuffer = InternalBuffer;
        }
    }

    ~ScrapBuffer()
    {
        if (pBuffer != InternalBuffer)
        {
            MemoryManager63aee0::Instance().GetThreadScrapHeap()->Deallocate(pBuffer);
        }
    }

    operator char*() { return pBuffer; }

    char  InternalBuffer[BufferSize];  // 0000
    char* pBuffer;                     // 1000 with 4096 bytes inside
};
}

// guess: one byte that holds a form type and, in its top two bits, the width of the stored sizes.
struct BGSSaveLoadFormInfo
{
    void SetFormType(ENUM_FORM_ID a_formType);
    ENUM_FORM_ID GetFormType() const;

    // guess: replaces the top two bits.
    void SetSizeType(SIZE_TYPE a_sizeType)
    {
        cData &= 0x3F;
        cData |= static_cast<std::uint8_t>(a_sizeType << 6);
    }

    std::uint8_t cData;  // 00
};

// guess: the start of a saved form.
struct SavedFormHeader63aee0
{
    BGSSaveLoadFormInfo info;     // 00
    std::uint8_t        version;  // 01
};

class BGSSaveLoadBuffer
{
public:
    void AllocateBuffer(std::uint32_t a_size);

    char* pBuffer;  // 00
};

// guess: the buffer that a form is read from.
struct LoadBuffer63aee0
{
    std::uint64_t       unk00;     // 00
    char*               data;      // 08
    std::uint32_t       unk10;     // 10
    std::uint32_t       size;      // 14
    std::uint32_t       unk18;     // 18
    std::uint8_t        unk1C[3];  // 1C
    BGSSaveLoadFormInfo info;      // 1F
    std::uint8_t        version;   // 20
};

// guess: the saved data of a form that is not loaded.
class BGSUnloadedFormBuffer
{
public:
    // guess: stores a copy of the form's data, compressed when that is possible.
    void Initialize(const LoadBuffer63aee0* a_unk1);

    BGSSaveLoadBuffer Buffer;  // 00
};
