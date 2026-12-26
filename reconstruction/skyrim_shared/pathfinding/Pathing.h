// Source exposure: mixed (community declarations; the executable's run-time type information; names, parameters and small types from a sibling decompilation, whose functions cited below count as read; the pinned image listing; the sources of the included header).
// Code origin: declarations written from the pinned image listing, some with the parameters of the cited sibling where the listing agrees; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none; BSPathingLocation.h names its own
// Pathing: STANDIN EXE_RTTI; partial view
// BSPathing, BSPathing::EdgeFoundVisitor, BSPathing::CheckLineOfSightFilter, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle: EXE_RTTI; the last two as names only, inside the type information of a search over them
// GetPathingCell, a_location, a_radius, a_cell, a_worldSpace, a_cellOut, a_pointOut: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); BSPathingCellManager has them there
// GetPotentialNavMeshInfoForLocation: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); it returns the array by value and takes a PathingCell there. The solved units BSPathingLocation_11b6810 and BSPathingLocation_11b81e0 take a pointer to an array from this slot and pass a BSPathingCell, as here
// GetAllLoadedNavmeshes1, GetAllLoadedNavmeshes2, GetAllLoadedNavmeshes3, GetAllLoadedNavmeshes4, GetAllLoadedNavmeshes5, GetSelectedDebugRef, a_retNavMeshes, BSTScrapHashMap: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// GetPathingDoorFromCollision, a_retDoor: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the first parameter is an NiAVObject there, but the listing hands it on as a collidable
// hkpCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function4dae30, Function4daf00, Function4db240, Function4db5d0, Function4d71a0, Function4d7300, Function4d7410, Function4d74c0, Function4d75a0, Function4d7630, Function4d7d70, Function4d7ec0, Function4d98d0, Function4d9a50, Function4da580, Function4dab30, Function4dac70: GUESS(low); that these methods belong to Pathing is a guess too, as for the next group
// Function11b94c0, Function11b9630, Function11b9af0, Function11b9c10, Function11b9d40, Function11bae60, Function11bb0d0, Function11bb220, Function11bb5b0, Function11bc210, Function11bc7f0, Function11bc8b0, Function11bcfb0, Function11be3c0, Function11be7d0, Function11becf0, Function11bee50, Function11bef90, Function11bf0c0: GUESS(low)
// EdgeFoundVisitor::operator(), BSNavmeshEdgeLocation, BSFastNavmeshEdgeLocation, Sphere, AngleSinCosArc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TELEPORT_DOOR_PATH_RESTRICTION, DOOR_LOCK_DISPOSITION: GUESS(low); the names are the sibling's, from the file of BuildTeleportDoorPath below (CC0-1.0); that they belong to BSPathing is a guess
// Each function below has the parameters of the sibling function named beside it, as far as the listing agrees; that it is the same function is a guess. The parameters and types were read off in those files, so the bodies there count as read; this header took only declarations, and a unit that follows a body or was compared with one says so
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_c_f4_mnipoint3copy.cpp:98 (FindClosestOpenEdge: 0x11b9af0 and 0x11b9c10; EdgeFoundVisitor and BSNavmeshEdgeLocation stand there too)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_c_o2.cpp:595 (FindIntersectingOpenEdges: 0x11b9d40)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_e_f4.cpp:85 (CheckLineOfSight: 0x11bae60 and 0x11bb0d0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_e_f2.cpp:79 (CheckLineOfSightRadius: 0x11bb220 and 0x11bb5b0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_f_f5_mnipoint3.cpp:178 (CheckArc: 0x11bc7f0 and 0x11bc8b0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_2_f4.cpp:190 (PiecewiseSmoothPath: 0x11becf0, 0x11bee50, 0x11bef90 and 0x11bf0c0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_a_f4.cpp:82 (BuildTeleportDoorPath: 0x4d98d0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_a_f5_mbsintrusiverefcounted-nipoint3a-nipoint3copy.cpp:581 (ComputeTeleportDoorPathLength: 0x4d9a50)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_c_f5_mbstarray.cpp:249 (AnySpace)
// AnySpace: GUESS(low); the name the last of these gives the value 0
// a_edge, a_maxHeightBelow, a_maxHeightAbove, a_sightFilter, a_centerFilter, a_sideFilter, a_edgeIndex, a_sphere, a_arc, a_intersectionOut, a_segmentEdges, a_triangles, a_edges, a_restriction, a_maxDistance, a_lockData, a_lockDisposition: GUESS(low); after the parameters of those functions, in the spelling of this file
// Function4df3e0, a_items: GUESS(low); called without an object, whose member it is, if anyone's, is not known
// kPathingMemContext, kMemContext4E: GUESS(low)
// a_info, a_gameCell, a_actor, a_ref, a_formID, a_spaceOut, a_collidable, a_request, a_requestOut, a_solution, a_resultOut, a_results, a_navMesh, a_navMeshes, a_triangle, a_locationOut, a_heightOut, a_first, a_second, a_from, a_to, a_path, a_rayCast, a_splitter, a_arg2, a_arg3: GUESS(low)
#pragma once

#include "BSPathingLocation.h"

class Actor;
class BGSWorldLocation;
class PathingSpace;
class Request4d7d70;
class TeleportPath;
class TESObjectREFR;
class TESWorldSpace;
struct AngleSinCosArc;
struct BSFastNavmeshEdgeHandle;
struct BSFastNavmeshEdgeLocation;
struct BSFastNavmeshTriLocation;
struct BSNavmeshEdgeLocation;
struct IPathSmootherRayCast;
struct Sphere;
struct TrianglePathWaterAndLedgeSplitter;
struct hkpCollidable;

template <class Key, class T>
class BSTScrapHashMap;

// guess: the allocation context used for pathing
constexpr std::uint32_t kPathingMemContext = 0x4B;
// guess: an allocation context, named after its value; what it stands for is not known
constexpr std::uint32_t kMemContext4E = 0x4E;

// The path search that is not tied to one game. Partial view: the next base of Pathing starts at 18, so BSPathing has
// something more behind its table than is declared here.
class BSPathing : public BSTSingletonExplicit<BSPathing>
{
public:
    // Which doors a path through teleport doors may use; the other values are left out.
    enum TELEPORT_DOOR_PATH_RESTRICTION : std::int32_t
    {
        AnySpace = 0
    };

    // How a search treats locked doors.
    enum DOOR_LOCK_DISPOSITION : std::int32_t;

    // Tells which triangles a line of sight may cross.
    struct CheckLineOfSightFilter;

    // guess: what a walk over navmesh triangles calls for each edge it finds.
    struct EdgeFoundVisitor
    {
        // Nothing to release. The image also has this body on its own, at 0x11be700.
        virtual ~EdgeFoundVisitor() {}                                                                      // 00
        virtual bool operator()(BSNavmesh* a_navMesh, std::uint16_t a_triangle, std::int32_t a_edge) = 0;  // 01
    };

    virtual ~BSPathing();  // 00
    virtual BSTArray<BSNavmeshInfo*>* GetPotentialNavMeshInfoForLocation(BSPathingCell* a_cell) = 0;  // 01
    virtual bool GetAllLoadedNavmeshes1(BSTScrapHashMap<std::uint32_t, BSTSmartPointer<BSNavmesh>>& a_retNavMeshes) = 0;  // 02
    virtual bool GetAllLoadedNavmeshes2(BSScrapArray<BSNavmeshInfo*>& a_retNavMeshes) = 0;  // 03
    virtual bool GetAllLoadedNavmeshes3(BSTArray<BSNavmeshInfo*>& a_retNavMeshes) = 0;  // 04
    virtual bool GetAllLoadedNavmeshes4(BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_retNavMeshes) = 0;  // 05
    virtual bool GetAllLoadedNavmeshes5(BSTArray<BSTSmartPointer<BSNavmesh>>& a_retNavMeshes) = 0;  // 06
    virtual std::uint32_t GetSelectedDebugRef() = 0;  // 07
    virtual bool GetPathingDoorFromCollision(const hkpCollidable& a_collidable, BSTSmartPointer<BSPathingDoor>& a_retDoor) = 0;  // 08
};

// The path search of the game. Partial view: its other four bases (BSTSingletonSDM, BSPathingCellManager, MovementManager
// and BSTEventSink) and the overrides of slots 01 to 07 are left out.
class Pathing : public BSPathing
{
public:
    bool GetPathingDoorFromCollision(const hkpCollidable& a_collidable, BSTSmartPointer<BSPathingDoor>& a_retDoor) override;  // 08; at 0x4db7e0

    bool GetPathingCell(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, BSTSmartPointer<BSPathingCell>& a_cellOut);  // 0x4db070
    bool Function4dae30(const TESObjectREFR* a_ref, BSTSmartPointer<BSPathingCell>& a_cellOut);
    bool Function4daf00(TESObjectCELL* a_gameCell, BSTSmartPointer<BSPathingCell>& a_cellOut);
    bool Function4db240(const PathingCellInfo& a_info, BSTSmartPointer<BSPathingCell>& a_cellOut);
    void Function4db5d0(std::uint32_t a_formID, BSTSmartPointer<PathingSpace>& a_spaceOut);

    BSPathingLocation Function4d71a0(Actor* a_actor);
    BSPathingLocation Function4d7300(const NiPoint3& a_location, TESObjectCELL* a_cell);
    BSPathingLocation Function4d7410(const NiPoint3& a_location, TESObjectREFR* a_ref);
    BSPathingLocation Function4d74c0(const NiPoint3& a_location, const TESWorldSpace* a_worldSpace);
    BSPathingLocation Function4d75a0(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);
    BSPathingLocation Function4d7630(const BGSWorldLocation& a_location);

    void Function4d7d70(const BSTSmartPointer<Request4d7d70>& a_request, NiPoint3& a_pointOut);
    bool Function4d7ec0(const BSTSmartPointer<Request4d7d70>& a_request, NiPoint3& a_pointOut);
    bool Function4d98d0(const BSPathingLocation& a_from, const BSPathingLocation& a_to, TeleportPath& a_path, TELEPORT_DOOR_PATH_RESTRICTION a_restriction, float a_maxDistance, BSPathingLockData* a_lockData, DOOR_LOCK_DISPOSITION a_lockDisposition);
    float Function4d9a50(const BSPathingLocation& a_from, const BSPathingLocation& a_to, float a_maxDistance, BSPathingLockData* a_lockData, DOOR_LOCK_DISPOSITION a_lockDisposition);
    bool Function4da580(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float& a_heightOut);
    bool Function4dab30(BSPathingLocation& a_first, BSPathingLocation& a_second);
    bool Function4dac70(const BSNavmeshInfo* a_first, const BSNavmeshInfo* a_second);

    std::uint32_t Function11b94c0(BSPathingLocation& a_location, std::uint32_t a_arg2, void* a_arg3);
    bool Function11b9630(BSPathingLocation& a_location, std::uint32_t a_arg2, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshes, float a_radius, void* a_arg3);
    bool Function11b9af0(const NiPoint3& a_location, float a_radius, BSNavmeshEdgeLocation& a_resultOut);
    bool Function11b9c10(const BSTSmartPointer<BSNavmesh>& a_navMesh, const NiPoint3& a_location, float a_radius, BSNavmeshEdgeLocation& a_resultOut);
    bool Function11b9d40(const BSTSmartPointer<BSNavmesh>& a_navMesh, const NiPoint3& a_location, float a_radius, float a_maxHeightBelow, float a_maxHeightAbove, BSScrapArray<BSFastNavmeshEdgeLocation>& a_results);

    bool Function11bae60(BSPathingLocation& a_from, const NiPoint3& a_to, BSPathingLocation* a_locationOut, CheckLineOfSightFilter* a_sightFilter);
    bool Function11bb0d0(BSPathingLocation& a_from, const NiPoint3& a_to, BSNavmesh* a_navMesh, std::uint16_t a_triangle, BSPathingLocation* a_locationOut, CheckLineOfSightFilter* a_sightFilter);
    bool Function11bb220(BSPathingLocation& a_from, BSPathingLocation& a_to, float a_radius, BSPathingLocation& a_locationOut, CheckLineOfSightFilter* a_centerFilter, CheckLineOfSightFilter* a_sideFilter);
    bool Function11bb5b0(BSPathingLocation& a_from, BSPathingLocation& a_to, float a_radius, CheckLineOfSightFilter* a_centerFilter, CheckLineOfSightFilter* a_sideFilter);
    bool Function11bc210(BSPathingLocation& a_location, NiPoint3& a_pointOut);
    bool Function11bc7f0(const BSTSmartPointer<BSNavmesh>& a_navMesh, std::uint16_t a_triangle, std::int32_t a_edgeIndex, Sphere& a_sphere, const AngleSinCosArc& a_arc, BSFastNavmeshEdgeLocation* a_intersectionOut, BSFastNavmeshTriLocation* a_locationOut, CheckLineOfSightFilter* a_sightFilter);
    bool Function11bc8b0(BSNavmesh* a_navMesh, std::uint16_t a_triangle, std::int32_t a_edgeIndex, Sphere& a_sphere, const AngleSinCosArc& a_arc, BSFastNavmeshEdgeLocation* a_intersectionOut, BSFastNavmeshTriLocation* a_locationOut, CheckLineOfSightFilter* a_sightFilter);
    bool Function11bcfb0(BSPathingLocation& a_location, float& a_heightOut);

    bool Function11be3c0(const BSTSmartPointer<BSPathingSolution>& a_solution, BSTSmartPointer<BSPathingRequest>& a_requestOut);
    void Function11be7d0(BSPathingSolution& a_solution, float a_radius);
    bool Function11becf0(const PathingRequest& a_request, BSPathingSolution& a_solution, const NiPoint3& a_from, const NiPoint3& a_to, const BSScrapArray<BSFastNavmeshTriLocation>& a_triangles, const BSScrapArray<BSFastNavmeshEdgeHandle>& a_edges);
    bool Function11bee50(const BSPathingRequest& a_request, BSPathingSolution& a_solution, IPathSmootherRayCast& a_rayCast, const NiPoint3& a_from, const NiPoint3& a_to, const BSScrapArray<BSFastNavmeshTriLocation>& a_triangles, const BSScrapArray<BSFastNavmeshEdgeHandle>& a_edges);
    bool Function11bef90(const BSPathingRequest& a_request, BSPathingSolution& a_solution, IPathSmootherRayCast& a_rayCast, const NiPoint3& a_from, const NiPoint3& a_to, BSScrapArray<BSFastNavmeshEdgeHandle>& a_segmentEdges, const BSScrapArray<BSFastNavmeshTriLocation>& a_triangles, const BSScrapArray<BSFastNavmeshEdgeHandle>& a_edges);
    bool Function11bf0c0(const BSPathingRequest& a_request, BSPathingSolution& a_solution, IPathSmootherRayCast& a_rayCast, TrianglePathWaterAndLedgeSplitter& a_splitter, const NiPoint3& a_from, const NiPoint3& a_to, BSScrapArray<BSFastNavmeshEdgeHandle>& a_segmentEdges, const BSScrapArray<BSFastNavmeshTriLocation>& a_triangles, const BSScrapArray<BSFastNavmeshEdgeHandle>& a_edges);
};

// guess: tells whether two navmeshes are linked through their neighbours; the list is scratch space.
bool Function4df3e0(const BSNavmeshInfo* a_first, const BSNavmeshInfo* a_second, BSScrapArray<const BSNavmeshInfo*>& a_items);  // callee at 0x4df3e0

