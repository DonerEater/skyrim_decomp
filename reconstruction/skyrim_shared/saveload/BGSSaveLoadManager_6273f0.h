// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: drafted from the pinned image listing, except TESFile::operator new, which follows a solved unit; names as labelled below and in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESFile::operator new has the body of DualCastForm::operator new in skyrim_shared/forms/ConcreteFormFactory_BGSDualCastData_129__146a80.h (CC0-1.0); the included header names its own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_5_f4.cpp:208 resembles TESFile::operator new (operatornew in the origin check) (found by the origin check; not opened for this file; CC0-1.0)
// TESFile, TESFile::file, TESFile::fileName, a_cacheSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); what follows bufferAllocSize, from 26C on, is not split up
// lastError, threadSafeParent, threadSafeFileMap, unk018, unk020, unk028, unk029, lockedFile, formUserDataBitArray, formVersionBitArray, formIDBitArray, path, buffer, bufferAllocSize, BSFile, TESBitArrayFile: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGameDataSystemUtility, BSWin32GameDataSystemUtility: EXE_RTTI; the slots are those of the class tables. The members are those that the constructor at 0x159a430 sets
// StaticSingleton, StaticSingleton::Op15999d0: STANDIN GUESS(low); as in the solved unit leaves/StaticSingleton.h. That it hands out a BSWin32GameDataSystemUtility follows from the constructor it calls, 0x159f040
// modFolder: GUESS(low); the solved unit bsscript/ConsoleFunctions_37fdb0.h, which calls it text454, takes it for a folder of the mod files too
// callback: GUESS(low); as in the solved unit unmapped/support/InputListener_60fc00.h
// Slot01, Slot02, Slot03, Slot04, Slot05, unk008, unk009, unk00A, unk00C, unk010, unk430, unk438, unk440, unk448, unk450, unk558, unk660, unk678, unk680, unk698, unk6B8, unk6D0: GUESS(low)
// TESFile::SetChecked, TESDataHandler, TESDataHandler::FindModByFileName_14016D1B0, a_fileName: CRASHLOGGER_PDB(59818@2026.10.24)
// g_dataHandler219ded8: GUESS(low); named as in bsmain/TES_1a2520.h
// TESFile::TESFile, TESFile::Function1cc730, a_directory, a_unk4, a_unk5, a_size, a_checked, unk26C, g_pathFormat17f6430, kDefaultCacheSize, index, name, loaded, directory, opened: GUESS(low)
#pragma once

#include "BGSSaveLoadManager.h"

class BSFile;
class TESBitArrayFile;

// A plugin file.
class TESFile
{
public:
    TESFile(const char* a_directory, const char* a_fileName, std::uint32_t a_cacheSize, std::uint32_t a_unk4, void* a_unk5);  // callee at 0x1c9b20

    // Allocated from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Function1cc730();  // callee at 0x1cc730
    void SetChecked(bool a_checked);  // callee at 0x1ce4e0

    std::uint32_t    lastError;             // 000
    TESFile*         threadSafeParent;      // 008
    void*            threadSafeFileMap;     // 010
    std::uint64_t    unk018;                // 018
    std::uint64_t    unk020;                // 020
    std::uint8_t     unk028;                // 028
    bool             unk029;                // 029
    BSFile*          lockedFile;            // 030
    BSFile*          file;                  // 038; null when the file could not be opened
    TESBitArrayFile* formUserDataBitArray;  // 040
    TESBitArrayFile* formVersionBitArray;   // 048
    TESBitArrayFile* formIDBitArray;        // 050
    char             fileName[260];         // 058
    char             path[260];             // 15C
    std::uint8_t*    buffer;                // 260
    std::uint32_t    bufferAllocSize;       // 268
    std::uint32_t    unk26C[0x97];          // 26C; the state of the reader and the header data
};
static_assert(offsetof(TESFile, file) == 0x38, "TESFile::file offset");
static_assert(offsetof(TESFile, bufferAllocSize) == 0x268, "TESFile::bufferAllocSize offset");
static_assert(sizeof(TESFile) == 0x4C8, "TESFile size");

// Partial view: only the function called is declared.
class TESDataHandler
{
public:
    TESFile* FindModByFileName_14016D1B0(const char* a_fileName) const;  // callee at 0x1bd730
};
extern TESDataHandler* g_dataHandler219ded8;  // rva: 0x219ded8

// Finds the game's data files and those of mods.
class BSGameDataSystemUtility
{
public:
    virtual ~BSGameDataSystemUtility();  // 00
    virtual void Slot01();               // 01
    virtual void Slot02();               // 02
    virtual void Slot03();               // 03
    virtual void Slot04();               // 04
    virtual void Slot05();               // 05

    bool                    unk008;          // 008
    bool                    unk009;          // 009
    bool                    unk00A;          // 00A
    std::uint32_t           unk00C;          // 00C
    char                    unk010[0x420];   // 010; starts as an empty text
    std::uint64_t           unk430;          // 430
    std::uint32_t           unk438;          // 438
    std::uint64_t           unk440;          // 440
    std::uint64_t           unk448;          // 448
    std::uint32_t           unk450;          // 450
    char                    modFolder[260];  // 454; guess: the folder of the mod files
    char                    unk558[260];     // 558; starts as an empty text
    BSTArray<void*>         unk660;          // 660; the element type is not known
    bool                    unk678;          // 678
    BSTArray<void*>         unk680;          // 680; the element type is not known
    BSTArray<BSFixedString> unk698;          // 698
    void (*callback)();                      // 6B0
    BSTArray<void*>         unk6B8;          // 6B8; the element type is not known
    std::uint64_t           unk6D0;          // 6D0
};
static_assert(offsetof(BSGameDataSystemUtility, modFolder) == 0x454, "BSGameDataSystemUtility::modFolder offset");
static_assert(offsetof(BSGameDataSystemUtility, callback) == 0x6B0, "BSGameDataSystemUtility::callback offset");
static_assert(sizeof(BSGameDataSystemUtility) == 0x6D8, "BSGameDataSystemUtility size");

// The one for this platform; it adds no members.
class BSWin32GameDataSystemUtility : public BSGameDataSystemUtility
{
public:
    ~BSWin32GameDataSystemUtility() override;  // 00
    void Slot02() override;                    // 02
};

// The accessor of the one such object.
struct StaticSingleton
{
    static BSWin32GameDataSystemUtility* Op15999d0();  // callee at 0x15999d0
};

// guess: the pattern of a folder path with one text field.
extern const char g_pathFormat17f6430[];  // rva: 0x17f6430
