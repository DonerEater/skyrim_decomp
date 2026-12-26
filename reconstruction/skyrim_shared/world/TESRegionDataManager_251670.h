// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; community declarations through the shared header bscore/MemoryManager.h; the Fallout 3 sibling and the Fallout 4 symbol file through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ConstructRegionData, lastLoadedRegion, dataHeader, weatherTypes, mapName, music, sounds, TESRegion: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager: declared and labelled in the included bscore/MemoryManager.h
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// TESRegionDataManager_251670, RegionData_251670, RegionWeather_251670, RegionMap_251670, RegionLandscape_251670, RegionGrass_251670, RegionSound_251670: GUESS(low) STANDIN
// RegionList_251670, RegionArray_251670, item, next, data, capacity, unk0C, size, unk10, a_type, a_size, context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

class TESRegion;

// The common part of every kind of region data.
class RegionData_251670
{
public:
    virtual ~RegionData_251670();

    // Region data lives on the game heap. There is no class delete: a failed construction frees the block
    // through the program's global delete.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint64_t dataHeader;  // 08
};
static_assert(sizeof(RegionData_251670) == 0x10, "region data size");

struct RegionList_251670
{
    void*              item;  // 00
    RegionList_251670* next;  // 08
};

struct RegionArray_251670
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(sizeof(RegionArray_251670) == 0x18, "sound array size");

class RegionWeather_251670 : public RegionData_251670
{
public:
    RegionWeather_251670();  // 0x253a80

    RegionList_251670 weatherTypes;  // 10
};
static_assert(sizeof(RegionWeather_251670) == 0x20, "weather data size");

class RegionMap_251670 : public RegionData_251670
{
public:
    RegionMap_251670();  // 0x251cb0

    const char* mapName;  // 10
};
static_assert(sizeof(RegionMap_251670) == 0x18, "map data size");

class RegionLandscape_251670 : public RegionData_251670
{
public:
    RegionLandscape_251670();  // 0x250630

    void* unk10;  // 10
};
static_assert(sizeof(RegionLandscape_251670) == 0x18, "landscape data size");

class RegionGrass_251670 : public RegionData_251670
{
public:
    RegionGrass_251670();  // 0x24ff60

    void* unk10;  // 10
};
static_assert(sizeof(RegionGrass_251670) == 0x18, "grass data size");

class RegionSound_251670 : public RegionData_251670
{
public:
    RegionSound_251670();  // 0x252bb0

    void*              music;   // 10
    RegionArray_251670 sounds;  // 18
};
static_assert(sizeof(RegionSound_251670) == 0x30, "sound data size");

class TESRegionDataManager_251670
{
public:
    virtual ~TESRegionDataManager_251670();

    RegionData_251670* ConstructRegionData(std::int32_t a_type);

    TESRegion* lastLoadedRegion;  // 08
};
