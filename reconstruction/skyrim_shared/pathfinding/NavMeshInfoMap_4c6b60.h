// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4c6b60 NavMeshInfoMap::sub_140462A80
// NavMeshInfoMap::sub_140462A80: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshInfoMap, BSNavmeshInfoMap, PrecomputedNavmeshInfoPathMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown28: GUESS(low); offsets read from the pinned image listing; ckNavMeshInfoMap layout fields
// TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// a_form, unk1B, unk1C: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "bscore/BSReadWriteLock.h"

class BSNavmeshInfo;

struct NavMeshInfoMapEntry64
{
    std::uint64_t key;    // 00
    BSNavmeshInfo* value; // 08
    NavMeshInfoMapEntry64* next; // 10
};
static_assert(sizeof(NavMeshInfoMapEntry64) == 0x18, "NavMeshInfoMapEntry64 size");

struct NavMeshInfoMapTable64
{
    std::uint64_t pad00;      // 00
    std::uint32_t pad08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t good;       // 14
    NavMeshInfoMapEntry64* sentinel; // 18
    std::uint64_t allocatorPad;     // 20
    NavMeshInfoMapEntry64* entries;  // 28
};
static_assert(sizeof(NavMeshInfoMapTable64) == 0x30, "NavMeshInfoMapTable64 size");

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& result, std::uint64_t key);
};

class TESForm
{
public:
    virtual ~TESForm();              // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSNavmeshInfoMap
{
public:
    virtual ~BSNavmeshInfoMap();     // 00
};

class PrecomputedNavmeshInfoPathMap
{
public:
    std::uint8_t unk00[0x48]; // 00
};
static_assert(sizeof(PrecomputedNavmeshInfoPathMap) == 0x48, "PrecomputedNavmeshInfoPathMap size");

class NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap
{
public:
    BSNavmeshInfo* sub_140462A80(const TESForm* a_form, std::uint32_t a_id);

    std::uint8_t unknown28[8]; // 28
    PrecomputedNavmeshInfoPathMap precomputedNavmeshInfoPathMap; // 30
    bool updateAll; // 78
    std::uint8_t pad79[7]; // 79
    NavMeshInfoMapTable64 infoMap; // 80
    NavMeshInfoMapTable64 ckNavMeshInfoMap; // B0
    BSReadWriteLock mapLock; // E0
    bool init; // E8
    std::uint8_t padE9[7]; // E9
};
static_assert(offsetof(NavMeshInfoMap, ckNavMeshInfoMap) == 0xB0, "NavMeshInfoMap::ckNavMeshInfoMap offset");
static_assert(offsetof(NavMeshInfoMap, mapLock) == 0xE0, "NavMeshInfoMap::mapLock offset");
static_assert(sizeof(NavMeshInfoMap) == 0xF0, "NavMeshInfoMap size");
