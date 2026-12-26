// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14068cf70.cpp:139
// Adapted bodies: none; f4g_14068cf70.cpp:139 gives only the declarations of the pick
// NiPick, NiPick::pickType, NiPick::sortType, NiPick::intersectType, NiPick::coordinateType, NiPick::frontOnly, NiPick::observeAppCullFlag, NiPick::returnNormal, NiPick::returnSmoothNormal, NiPick::returnTexture, NiPick::returnColor, NiPick::root, NiPick::pickResults, NiPick::origin, PickType, PickType::FIND_FIRST, SortType, SortType::SORT: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPick::PickObjects, NiPick::Record, NiPick::Record::m_spObject, NiPick::Record::m_intersect, NiPick::Record::m_normal, NiPick::Record::m_fDistance, NiPick::Results, NiPick::Results::m_pBase, NiPick::Results::m_usMaxSize, NiPick::Results::m_usSize, NiPick::Results::m_usESize, NiPick::Results::m_usGrowBy, NiPick::Results::m_uiValidResults, kOrigin, kDir, bAppend, TESWorldSpace::GetMaxHeightAtPoint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESWorldSpace::GetWorldTerrainManager: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged unit skyrim_shared/world/TESWorldSpace_30de30.h
// TESWorldSpace, NiUpdateData, NiUpdateData::time, NiUpdateData::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::Function9976d0, a_world, a_height, a_point, a_resultCount, a_resultStep, g_unitZ20ced68, kStartHeight, kResultsGrowBy, unk4C: GUESS(low)
// From the included headers, labelled there: TESForm (skyrim_shared/refs/TESObjectREFR_6b2000.h); NiAVObject, NiPoint3 (gamebryo/nimain/NiAVObject_fd90b0.h); BGSTerrainManager, BGSTerrainChunk (skyrim_shared/world/BGSTerrainManager_9976d0.h)
// a_x, a_y: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"
#include "skyrim_shared/world/BGSTerrainManager_9976d0.h"

extern const NiPoint3 g_unitZ20ced68;  // data at 0x20ced68, the upward direction

class NiUpdateData
{
public:
    float         time;   // 00
    std::uint32_t flags;  // 04
};

enum class PickType : std::int32_t
{
    FIND_FIRST = 1
};

enum class SortType : std::int32_t
{
    SORT = 0
};

// Finds the objects of a scene that a ray hits.
class NiPick
{
public:
    // One hit; the members after the distance are left out.
    class Record
    {
    public:
        NiPointer<NiAVObject> m_spObject;   // 00
        NiPoint3              m_intersect;  // 08
        NiPoint3              m_normal;     // 14
        float                 m_fDistance;  // 20
    };

    class Results
    {
    public:
        virtual ~Results();  // 00

        Record**      m_pBase;           // 08
        std::uint16_t m_usMaxSize;       // 10
        std::uint16_t m_usSize;          // 12
        std::uint16_t m_usESize;         // 14
        std::uint16_t m_usGrowBy;        // 16
        std::uint32_t m_uiValidResults;  // 18
    };

    NiPick(std::uint32_t a_resultCount, std::uint32_t a_resultStep);  // callee at 0xf1f810
    ~NiPick();                                                    // callee at 0xf1f8d0

    bool PickObjects(const NiPoint3& kOrigin, const NiPoint3& kDir, bool bAppend);  // callee at 0xf1f920

    PickType              pickType;            // 00
    SortType              sortType;            // 04
    std::int32_t          intersectType;       // 08
    std::int32_t          coordinateType;      // 0C
    bool                  frontOnly;           // 10
    bool                  observeAppCullFlag;  // 11
    bool                  returnNormal;        // 12
    bool                  returnSmoothNormal;  // 13
    bool                  returnTexture;       // 14
    bool                  returnColor;         // 15
    NiPointer<NiAVObject> root;                // 18
    Results               pickResults;         // 20
    NiPoint3              origin;              // 40
    std::uint32_t         unk4C;               // 4C
};
static_assert(offsetof(NiPick, observeAppCullFlag) == 0x11, "NiPick::observeAppCullFlag offset");
static_assert(offsetof(NiPick, root) == 0x18, "NiPick::root offset");
static_assert(sizeof(NiPick) == 0x50, "NiPick size");

// Partial view: the bases after the form and the members are left out.
class TESWorldSpace : public TESForm
{
public:
    static bool Function9976d0(TESWorldSpace* a_world, float a_x, float a_y, float& a_height);  // compared: 0x9976d0

    BGSTerrainManager* GetWorldTerrainManager();                                      // callee at 0x30db20
    bool               GetMaxHeightAtPoint(const NiPoint3& a_point, float& a_height);  // callee at 0x3121d0
};
