// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_5_f4.cpp:46
// Win32FileType: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// Win32FileType::Slot01 to Win32FileType::Slot05, BGSLoadGameBuffer::unk10, BGSLoadGameBuffer::unk18, BSStorage::Slot01 to BSStorage::Slot05: GUESS(low); placeholders, purpose unknown
// Win32FileType::Seek, Win32FileType::Read, Win32FileType::GetPosition, BGSLoadGameBuffer::FillFromSaveFile, BSStorage::refCount, LoadStorageWrapper::startingPosition, BGSSaveLoadGlobalData::LoadAll, kPapyrusData, LoadGlobalData: GUESS(low)
// BGSLoadGameBuffer, BSStorage, LoadStorageWrapper, SkyrimVM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BGSLoadGameBuffer::buffer, BSStorage::swapBytes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::currentOffset, LoadStorageWrapper::file, BGSSaveLoadGlobalData::LoadGlobalData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LogLoadGameError, BSStorage::buffer, BSStorage::bWriteToBuffer, SkyrimVM::LoadPapyrus: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadGlobalData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// g_gameVM21a36e0, g_seekOrigin1a41400, g_text1908ce0: GUESS(low); data named after its use, with its address
// a_offset, a_origin, a_buffer, a_size, a_file, a_format, a_storage, a_count, a_type: GUESS(low)
// BGSSaveLoadGlobalData::LoadAll: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body; the name is a guess
// Adapted bodies: the steps of LoadGlobalData, which is inlined here, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_5_f4.cpp:46 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// The file of a saved game.
class Win32FileType
{
public:
    virtual ~Win32FileType();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05();
    virtual void Seek(std::int32_t a_offset, std::int32_t a_origin);  // 06

    bool         Read(void* a_buffer, std::uint32_t a_size);  // callee at 0x614170
    std::int32_t GetPosition();                               // callee at 0x61e980
};

// Reader over the loaded block of a save game.
class BGSLoadGameBuffer
{
public:
    BGSLoadGameBuffer();           // callee at 0x637820
    virtual ~BGSLoadGameBuffer();  // callee at 0x637850

    void FillFromSaveFile(Win32FileType* a_file);  // callee at 0x6378a0

    std::uint8_t* buffer;         // 08
    std::uint64_t unk10;          // 10
    std::uint32_t unk18[3];       // 18
    std::uint32_t currentOffset;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");

void LogLoadGameError(const char* a_format, ...);  // callee at 0x614100

class BSStorage
{
public:
    virtual ~BSStorage();  // callee at 0xec1680
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05();

    std::uint32_t refCount;       // 08
    bool          swapBytes;      // 0C
    void*         buffer;         // 10
    bool          bWriteToBuffer; // 18
};

class LoadStorageWrapper : public BSStorage
{
public:
    explicit LoadStorageWrapper(Win32FileType* a_file);  // callee at 0x63a5f0

    Win32FileType* file;              // 20
    std::uint32_t  startingPosition;  // 28
};
static_assert(sizeof(LoadStorageWrapper) == 0x30, "LoadStorageWrapper size");

class SkyrimVM
{
public:
    void LoadPapyrus(LoadStorageWrapper* a_storage);  // callee at 0x9e1c00
};

// The parts of a saved game that belong to no form, each with a number for its kind.
class BGSSaveLoadGlobalData
{
public:
    static void LoadAll(Win32FileType* a_file, std::uint32_t a_count);  // compared: 0x61c1a0

private:
    static void LoadGlobalData(std::uint32_t a_type, BGSLoadGameBuffer* a_buffer);  // callee at 0x61c2f0
    static void LoadGlobalData(std::uint32_t a_type, Win32FileType* a_file);
};
