// Source exposure: mixed (community headers; a sibling decompilation; this project's unit for 0x63b0a0; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d0ad50.cpp:177
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d09340.cpp:51
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BGSUnloadedFormBuffer::Initialize, ScrapBuffer::ScrapBuffer, ScrapBuffer::~ScrapBuffer, SetSizeType and MemoryManager::Instance, from the cited sources (CC0-1.0)
// 0x63aee0 BGSUnloadedFormBuffer::Initialize
// CI hash: 0x63aee0 ?Initialize@BGSUnloadedFormBuffer@@QEAAXPEBULoadBuffer63aee0@@@Z
#include "BGSUnloadedFormBuffer_63aee0.h"

// guess: layout of the block: header, stored size, original size (0 when the data is not compressed), data.
void BGSUnloadedFormBuffer::Initialize(const LoadBuffer63aee0* a_unk1)
{
    char*               buffer = a_unk1->data;
    const std::uint8_t  version = a_unk1->version;
    const ENUM_FORM_ID  formType = a_unk1->info.GetFormType();
    const std::uint32_t bufferSize = a_unk1->size;
    const SIZE_TYPE     sizeType = GetSizeTypeForSize(bufferSize);
    const std::uint32_t sizeBytes = GetSizeTypeSize(sizeType);

    BGSSaveLoadUtilities::ScrapBuffer<4096> compressed(bufferSize);
    const std::uint32_t                     compressedSize =
        BGSSaveLoadUtilities::CompressBuffer(buffer, bufferSize, compressed, bufferSize);
    const std::uint32_t dataSize = compressedSize ? compressedSize : bufferSize;

    Buffer.AllocateBuffer(2 * sizeBytes + sizeof(SavedFormHeader63aee0) + dataSize);

    char*                  cursor = Buffer.pBuffer;
    SavedFormHeader63aee0* header = reinterpret_cast<SavedFormHeader63aee0*>(cursor);
    header->version = version;
    header->info.SetSizeType(sizeType);
    header->info.SetFormType(formType);
    cursor += sizeof(SavedFormHeader63aee0);

    SaveGameSizeToBuffer(cursor, dataSize, sizeType);
    cursor += sizeBytes;
    SaveGameSizeToBuffer(cursor, compressedSize ? bufferSize : 0, sizeType);
    cursor += sizeBytes;
    std::memcpy(cursor, compressedSize ? static_cast<char*>(compressed) : buffer, dataSize);
}
