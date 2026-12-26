// Source exposure: mixed (community headers; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; the array members are those of bscore/BSTArray_ce0980.h, which names their sources (fo4-private for Add); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_4_o2.cpp:79 (the same function, without a name there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1425140b0.cpp:202 (TraverseConnectedNavmeshInfos and the visitor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_4_o2.cpp:559 (the visitor's members)
// BSNavmeshInfoMap, BSNavmeshInfoMap::~BSNavmeshInfoMap, GetNavMeshInfoFixID, GetNavmeshInfo, GetAllNavMeshInfo, BuildListOfConnectedInfos, ForEach, IVisitor, a_id, a_results, a_info, a_visitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the second argument is a point is a guess
// IRecursiveVisitor, TraversePortal, VisitDoor, BSPathingDoor, arSourceInfo (a_sourceInfo here), arDestInfo (a_destInfo here), abIsPreferred (a_isPreferred here), apFrom (a_from here), apTo (a_to here), apDoor (a_door here), apMatchingDoor (a_matchingDoor here), TraverseConnectedNavmeshInfos, arStartInfo (a_startInfo here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the visitor's own table has these two slots after the destructor, apart from the table of BSNavmeshInfoMap
// FindPreferredConnectedNavmeshInfosWithinRadiusVisitor, pResults, pCenter, fRadiusSquared: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshInfoMap::Function11eff00, NavmeshInfoList, a_center, a_radius: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../../gamebryo/nimain/NiPoint3_331c458.h"

struct BSNavmeshInfo;
class BSPathingDoor;

// A scratch list of navmesh infos.
using NavmeshInfoList = BSTArray<const BSNavmeshInfo*, BSScrapArrayAllocator>;
static_assert(sizeof(NavmeshInfoList) == 0x20, "NavmeshInfoList size");

// The base class that keeps the only instance has no data and is left out.
class BSNavmeshInfoMap
{
public:
    struct IVisitor;

    // Is asked about every connection a walk over the navmesh infos meets.
    struct IRecursiveVisitor
    {
        // Nothing to release.
        virtual ~IRecursiveVisitor() {}  // 00
        virtual int TraversePortal(const BSNavmeshInfo& a_sourceInfo, const BSNavmeshInfo& a_destInfo, bool a_isPreferred) = 0;  // 01
        virtual int VisitDoor(const BSNavmeshInfo* a_from, BSPathingDoor* a_door, BSPathingDoor* a_matchingDoor, const BSNavmeshInfo* a_to) = 0;  // 02
    };

    virtual ~BSNavmeshInfoMap();                                                                                                                    // 00
    virtual BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) = 0;                                                                             // 01
    virtual BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) = 0;                                                                                  // 02
    virtual void           GetAllNavMeshInfo(BSTArray<BSNavmeshInfo*, BSTArrayHeapAllocator>& a_results) = 0;                                       // 03
    virtual void           BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, BSTArray<BSNavmeshInfo*, BSTArrayHeapAllocator>& a_results) = 0;  // 04
    virtual void           ForEach(IVisitor* a_visitor) = 0;                                                                                        // 05

    void Function11eff00(const BSNavmeshInfo* a_startInfo, const NiPoint3& a_center, float a_radius, NavmeshInfoList& a_results);  // compared: 0x11eff00
    void TraverseConnectedNavmeshInfos(const BSNavmeshInfo& a_startInfo, IRecursiveVisitor& a_visitor);                             // callee at 0x11ef920
};
static_assert(sizeof(BSNavmeshInfoMap) == 0x8, "BSNavmeshInfoMap size");

// Adds the infos of a walk that lie within a radius of the center to a list (the use is the sibling's description).
struct FindPreferredConnectedNavmeshInfosWithinRadiusVisitor : public BSNavmeshInfoMap::IRecursiveVisitor
{
    // Remembers the list, the center and the squared radius.
    FindPreferredConnectedNavmeshInfosWithinRadiusVisitor(NavmeshInfoList& a_results, const NiPoint3& a_center, float a_radius) :
        pResults(&a_results), pCenter(&a_center), fRadiusSquared(a_radius * a_radius)
    {
    }

    int TraversePortal(const BSNavmeshInfo& a_sourceInfo, const BSNavmeshInfo& a_destInfo, bool a_isPreferred) override;  // 01
    int VisitDoor(const BSNavmeshInfo* a_from, BSPathingDoor* a_door, BSPathingDoor* a_matchingDoor, const BSNavmeshInfo* a_to) override;  // 02

    NavmeshInfoList* pResults;        // 08
    const NiPoint3*  pCenter;         // 10
    float            fRadiusSquared;  // 18
};
static_assert(sizeof(FindPreferredConnectedNavmeshInfosWithinRadiusVisitor) == 0x20, "FindPreferredConnectedNavmeshInfosWithinRadiusVisitor size");
