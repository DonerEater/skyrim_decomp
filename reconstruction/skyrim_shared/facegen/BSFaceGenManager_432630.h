// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names and layout; community declarations through the included headers; the pinned image listing).
// Code origin: declarations after the cited sibling; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_8_f4.cpp:137 BSFaceGenManager::GetFaceGenModel (CC0-1.0)
// BSFaceGenManager, BSFaceGenModelMap, numActorsToMorph, emotions, modelMap, isReset: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFaceGenModel, GetAt, SetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFaceGenManager::unk00, unk10, unk5C, unk60, BSFaceGenModelMap::unk00, unk08, unk20: GUESS(low)
// BSFaceGenModelMap::_capacity, _free, _good, _sentinel, _entries, lock, hasFaceGenData, Entry: CRASHLOGGER_PDB(59818@2026.10.24); the first five are members of the hash table `map` there
// BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
// BSFaceGenModel: from BSFaceGenModel_4350b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSFaceGenModel_4350b0.h"
#include "bscore/BSReadWriteLock.h"

// The loaded models by the name of their file: a chained hash table and the lock that guards it.
class BSFaceGenModelMap
{
public:
    class Entry;

    bool GetAt(const char* a_fileName, NiPointer<BSFaceGenModel>& a_model);  // callee at 0x435ff0
    void SetAt(const char* a_fileName, BSFaceGenModel* a_model);             // callee at 0x435ea0

    std::uint64_t   unk00;           // 00
    std::uint32_t   unk08;           // 08
    std::uint32_t   _capacity;       // 0C
    std::uint32_t   _free;           // 10
    std::uint32_t   _good;           // 14
    Entry*          _sentinel;       // 18
    std::uint64_t   unk20;           // 20
    Entry*          _entries;        // 28
    BSReadWriteLock lock;            // 30
    bool            hasFaceGenData;  // 38
};
static_assert(offsetof(BSFaceGenModelMap, lock) == 0x30, "BSFaceGenModelMap::lock offset");
static_assert(sizeof(BSFaceGenModelMap) == 0x40, "BSFaceGenModelMap size");

class BSFaceGenManager
{
public:
    // Hands out the shared model of a file and loads it first when that is allowed.
    void GetFaceGenModel(const char* a_nifFileName, const char* a_triFileName, NiPointer<BSFaceGenModel>& a_model, bool a_allowCreate, bool a_hair);  // compared: 0x432630

    std::uint32_t     unk00;             // 00
    std::uint32_t     numActorsToMorph;  // 04
    bool              emotions;          // 08
    std::uint64_t     unk10;             // 10
    BSFaceGenModelMap modelMap;          // 18
    bool              isReset;           // 58
    std::uint32_t     unk5C;             // 5C
    std::uint64_t     unk60;             // 60
};
static_assert(offsetof(BSFaceGenManager, modelMap) == 0x18, "BSFaceGenManager::modelMap offset");
static_assert(sizeof(BSFaceGenManager) == 0x68, "BSFaceGenManager size");
