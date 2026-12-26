// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; sibling symbol map, for one name; the pinned image listing; names and bodies from sibling decompilations, some through solved units; other sibling decompilations, only as the names and places cited below).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// The classes that the pathing units share. Slot numbers come from each class's virtual table in the image; SlotNN is a slot whose purpose is not known.
// Adapted bodies: the NiPoint3 component constructor, operator+, operator- and SqrLength follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiPoint3.h and src/RE/N/NiPoint3.cpp (MIT); the NiPoint3 copy constructor has the body of the one in BSPathingLocation_11b66b0.h; the default constructor zeroes the components, as the avoid node made in 0x4db970 shows; NiPoint3::operator= is treated as adapted from both sibling sources cited for it below, which have the same component assignment (CC0-1.0); the PathingCellInfo constructor is that of PathingCell_4dfe60.h, and BSPathingRequest::operator new has the body of the one there
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (NiPoint3::operator=)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator=, by way of the solved unit BSNavmesh_11e22c0.h, which adapted it from there; the file itself was not opened)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementPlannerAgentWarp.cpp:110 (the name BSPathingLocation::Write, by way of the solved unit skyrim/ai/movement/MovementPlannerAgentWarp_7a9dd0.h; the file itself was not used)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_b_o2.cpp:73 (the name BSPathingLocation::Read, by way of the solved unit BSPathingLocation_11b81e0.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_a_o2.cpp:237 (the name BSNavmesh::ComputeTriangleZForLocation)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_f_f4.cpp:100 resembles BSPathingGoal::SetLocation (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fe7e10.cpp:153 resembles BSPathingRequest::operator new (operatornew in the origin check) (found by the origin check; not opened for this file; CC0-1.0)
// NiPoint3, x, y, z, operator+, operator-, SqrLength, a_x, a_y, a_z, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::operator=: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// PathingRequest, BSTSingletonExplicit, BSPathingSpace: EXE_RTTI
// BSPathingStreamRead, BSPathingStreamWrite, BSPathingDoor: STANDIN EXE_RTTI; partial views, the slots after the last one shown are left out
// GetType, CopyTo, PrintDebugText, BSPathingRequest::Read, BSPathingRequest::Write, FixupNumericID, GetSpace, GetBhkWorld, QValid, QAttached, QLoaded, IsInSameSpace, BSPathingCell::Write, BSPathingCell::Read, a_dest, a_debugText, a_visitor, a_out, a_otherCell, a_stream: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPathingAvoidNode: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSPathingNumericIDVisitor, IDebugText, IMovementParameters, bhkWorld: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); declared only
// BSPathingCell, PathingCell, PathingCell::GetCell, pathingCellInfo, PathingCellInfo, worldSpaceID, cellID: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// QNavmeshID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshInfo, navMeshID, approxLocation, connectedDoorsArray, adjacentMeshesArray, connectedDoorCount, adjacentMeshCount, preferredPercent, navMesh, bounds, preferredStartIndex, uiFlags, BSCompressedNavmeshBounds: CRASHLOGGER_PDB(59818@2026.10.24)
// GetNavMesh: SYMBOLS(tesv-2013-map); as in the solved unit unmapped/support/FreeFunction_4dd310.h
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, HasNavMeshData, GetNavMeshAndTriangle: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::Read: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the solved unit BSPathingLocation_11b81e0.h
// BSNavmesh::ComputeTriangleZForLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged NavmeshEdgeStack1241770.h guesses GetTriangleHeight for this address
// BSPathingLocation::Write: SIBLING(fo4-private@1b765c70, author-permission); as in the solved unit skyrim/ai/movement/MovementPlannerAgentWarp_7a9dd0.h
// BSPathingNode, actionAtNode, MovementMessage, tangent, BSVirtualPathingNode, BSPathingSolution, virtualPathingNodes, firstLoadedVirtualNodeIndex, lastLoadedVirtualNodeIndex, currentPathingNodes, incompletePath, requestGoalUnused: CRASHLOGGER_PDB(59818@2026.10.24); the last two without the prefix the type has there
// BSPathingStart, BSPathingGoal, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal, BSPathingActorAttributes, radius, height, lockData, BSPathingLockData, data, BSPathingRestrictions, avoidNodeArray, MovementActorAvoidanceParameters, actors, MovementActorAvoidanceParameters::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingSearchParameters, preferredCostFactor, tangentSmoothingFactor, retryCount, BSPathingSearchParameters::flags: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// areaCenter, areaRadius: GUESS(low); the center and radius of the area restrictions, one struct of their own in the community header
// BSPathingRequest, BSPathingRequest::BSPathingRequest, start, goal, restrictions, searchParameters, actorAttributes, movementActorAvoidanceParameters, defaultParameters: CRASHLOGGER_PDB(59818@2026.10.24)
// CheckValid: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPathingCellManager, GetExteriorCellWidth, GetPathingCell, IsCloseTo, FindPotentialNavmeshesForLocation1, FindPotentialNavmeshesForLocation2, FindConnectedNavmeshesForLocation3, FindConnectedNavmeshesForLocation4, FindConnectedNavmeshesForLocation5, FindConnectedNavmeshesForLocation6, GetWaterHeight: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// a_location, a_radius, a_navMeshesOut, a_navMeshOut, a_hintCell, a_cell, a_cellOut, a_loc1, a_cell1, a_loc2, a_cell2, a_tolerance: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ReadFloat, ReadUInt32, WriteFloat, WriteUInt32: GUESS(low); as in the solved units BSPathingAvoidNode_11fe7f0.h and unmapped/support/FreeFunction_11b8320.h, with the results of the classes that implement them
// SetLocation, PathRequestSettings, ReadSettings, a_output, HasClientDataFlag4, kClientDataFlag4, kNoTriangle, g_instance31eccb8, a_value, a_navMesh, a_triangle, a_point, a_height, a_triangleOut, a_cells, a_newLocation, a_size: GUESS(low)
// unk04, unk0C, unk2C, unk34, unk44, unk4C, Slot00, Slot02, Slot03: GUESS(low)
// BSPathingLocation::GetPathingCell: GUESS(low); as in the solved unit BSPathingLocation_11b81e0.h
// BSNavmesh::Function11e2320, BSNavmesh::Function11e71f0, BSPathingLocation::Function11b6e50, BSPathingLocation::Function11b70b0: GUESS(low)
#pragma once

#include "bscore/BSScrapArray.h"
#include "bscore/MemoryManager.h"

class BSPathingAvoidNode;
class BSPathingLockData;
class BSPathingNumericIDVisitor;
class BSPathingSpace;
class IDebugText;
class IMovementParameters;
class MovementMessage;
class TESObjectCELL;
class bhkWorld;
struct BSCompressedNavmeshBounds;
struct PathRequestSettings;

// Marks a class that has one object, which it sets up itself. It has no members.
template <class T>
class BSTSingletonExplicit
{
};

struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Builds a point from its components.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Assigns component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Adds component by component.
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }

    // Subtracts component by component.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    // Gives the squared length.
    float SqrLength() const { return x * x + y * y + z * z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// Reads single values from a stored state; each operation says whether there was one left. The slots after 04 are left out, the destructor in slot 10 among them.
class BSPathingStreamRead
{
public:
    virtual void Slot00();                            // 00
    virtual bool ReadFloat(float& a_value);           // 01
    virtual void Slot02();                            // 02
    virtual void Slot03();                            // 03
    virtual bool ReadUInt32(std::uint32_t& a_value);  // 04
};

// Writes single values; each operation says whether the value fitted. The slots after 04 are left out, the destructor in
// slot 0F among them.
class BSPathingStreamWrite
{
public:
    virtual void Slot00();                            // 00
    virtual bool WriteFloat(float a_value);           // 01
    virtual void Slot02();                            // 02
    virtual void Slot03();                            // 03
    virtual bool WriteUInt32(std::uint32_t a_value);  // 04
};

// The part of the world a location belongs to.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();  // 00
    virtual std::uint32_t GetType() const = 0;                                             // 01
    virtual void          Write(const BSPathingStreamWrite& a_stream) = 0;                 // 02
    virtual void          Read(const BSPathingStreamRead& a_stream) = 0;                   // 03
    virtual void          FixupNumericID(BSPathingNumericIDVisitor& a_visitor) = 0;        // 04
    virtual void          GetSpace(BSTSmartPointer<BSPathingSpace>& a_out) = 0;            // 05
    virtual bhkWorld*     GetBhkWorld() = 0;                                               // 06
    virtual bool          QValid() const = 0;                                              // 07
    virtual bool          QAttached() const = 0;                                           // 08
    virtual bool          QLoaded() const = 0;                                             // 09
    virtual bool          IsInSameSpace(BSTSmartPointer<BSPathingCell>* a_otherCell) = 0;  // 0A
};
static_assert(sizeof(BSPathingCell) == 0x10, "BSPathingCell size");

// The form ids that name a cell.
struct PathingCellInfo
{
    // Starts with no world space and no cell.
    PathingCellInfo() : worldSpaceID(0), cellID(0) {}

    std::uint32_t worldSpaceID;  // 00
    std::uint32_t cellID;        // 04
};
static_assert(sizeof(PathingCellInfo) == 0x8, "PathingCellInfo size");

// A cell or a stretch of a world space.
class PathingCell : public BSPathingCell
{
public:
    TESObjectCELL* GetCell();

    PathingCellInfo pathingCellInfo;  // 10
};
static_assert(sizeof(PathingCell) == 0x18, "PathingCell size");

// A door that paths can lead through.
class BSPathingDoor : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingDoor();  // 00; the other seventeen slots are left out
};
static_assert(sizeof(BSPathingDoor) == 0x10, "BSPathingDoor size");

// A navigation mesh.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // guess: gives a point of a triangle, probably its center.
    NiPoint3 Function11e2320(std::uint16_t a_triangle) const;  // callee at 0x11e2320

    // guess: gives the height of a triangle at a point; false when it has none there.
    bool ComputeTriangleZForLocation(std::uint16_t a_triangle, const NiPoint3& a_point, float& a_height) const;  // callee at 0x11e3a50

    // guess: lists the grid cells that a triangle lies in.
    void Function11e71f0(std::uint16_t a_triangle, BSScrapArray<std::uint32_t>& a_cells) const;  // callee at 0x11e71f0
};

// What is known of a navigation mesh that may not be loaded.
class BSNavmeshInfo
{
public:
    // Hands out the loaded navmesh; false when it is not loaded.
    bool GetNavMesh(BSTSmartPointer<BSNavmesh>& a_navMesh) const;  // callee at 0x11eaa10

    std::uint32_t                   navMeshID;            // 00
    NiPoint3                        approxLocation;       // 04
    BSTSmartPointer<BSPathingDoor>* connectedDoorsArray;  // 10
    std::uint32_t*                  adjacentMeshesArray;  // 18
    std::uint16_t                   connectedDoorCount;   // 20
    std::uint16_t                   adjacentMeshCount;    // 22
    float                           preferredPercent;     // 24
    BSNavmesh*                      navMesh;              // 28
    BSCompressedNavmeshBounds*      bounds;               // 30
    BSTSmartPointer<BSPathingCell>  pathingCell;          // 38
    std::uint16_t                   preferredStartIndex;  // 40
    std::uint8_t                    uiFlags;              // 42
};
static_assert(offsetof(BSNavmeshInfo, adjacentMeshCount) == 0x22, "BSNavmeshInfo::adjacentMeshCount offset");
static_assert(sizeof(BSNavmeshInfo) == 0x48, "BSNavmeshInfo size");

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    // Triangle index of a location that is on no triangle.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;
    // One bit of the client data byte; its meaning is not established.
    static constexpr std::uint8_t kClientDataFlag4 = 1 << 2;

    BSPathingLocation();                                                                          // callee at 0x11b65c0
    BSPathingLocation(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_cell);  // callee at 0x11b6810
    ~BSPathingLocation();                                                                         // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);                                 // callee at 0x11b6ae0

    // Hands out the navmesh of the location; false when there is none.
    bool Function11b6e50(BSTSmartPointer<BSNavmesh>& a_navMesh) const;  // callee at 0x11b6e50

    // Gives the pathing cell of the location.
    const BSTSmartPointer<BSPathingCell>& GetPathingCell() const;  // callee at 0x11b7070

    bool HasNavMeshData() const;  // callee at 0x11b7080

    // guess: works out the navmesh and the triangle of the location when they are not known yet and keeps them; false when
    // there are none.
    bool Function11b70b0();  // callee at 0x11b70b0

    bool GetNavMeshAndTriangle(BSTSmartPointer<BSNavmesh>& a_navMeshOut, std::uint16_t& a_triangleOut) const;

    void Read(BSPathingStreamRead& a_stream);          // callee at 0x11b81e0
    void Write(BSPathingStreamWrite& a_stream) const;  // callee at 0x11b8320

    // Tells whether kClientDataFlag4 is set.
    bool HasClientDataFlag4() const { return (clientData & kClientDataFlag4) != 0; }

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>*      navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, clientData) == 0x2B, "BSPathingLocation::clientData offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// One step of a path.
struct BSPathingNode
{
    BSPathingLocation                location;      // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
    NiPoint3                         tangent;       // 38
    std::uint32_t                    unk44;         // 44
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// One step of the coarse path, before the navmeshes on the way are loaded.
struct BSVirtualPathingNode
{
    BSPathingLocation                location;      // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
};
static_assert(sizeof(BSVirtualPathingNode) == 0x38, "BSVirtualPathingNode size");

// The path found for a request.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // callee at 0x11d7300

    std::uint32_t                          unk04;                        // 04
    BSTSmallArray<BSVirtualPathingNode, 2> virtualPathingNodes;          // 08
    std::int32_t                           firstLoadedVirtualNodeIndex;  // 88
    std::int32_t                           lastLoadedVirtualNodeIndex;   // 8C
    BSTArray<BSPathingNode>                currentPathingNodes;          // 90
    bool                                   incompletePath;               // A8
    bool                                   requestGoalUnused;            // A9
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// Where a path begins and which way the mover faces there.
struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// Where a path should end.
struct BSPathingGoal
{
    // Takes over a location but keeps the client data that was there.
    void SetLocation(const BSPathingLocation& a_newLocation)
    {
        const std::uint8_t clientData = location.clientData;
        location = a_newLocation;
        location.clientData = clientData;
    }

    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
    std::uint32_t     unk4C;                 // 4C
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// What a path has to keep away from and the area it has to stay in.
struct BSPathingRestrictions
{
    BSTArray<BSPathingAvoidNode>* avoidNodeArray;  // 00; a counted pointer in the CrashLogger layout, plain here because no function in these units takes or releases it
    NiPoint3                      areaCenter;      // 08
    float                         areaRadius;      // 14
};
static_assert(sizeof(BSPathingRestrictions) == 0x18, "BSPathingRestrictions size");

struct BSPathingSearchParameters
{
    float         preferredCostFactor;     // 00
    float         tangentSmoothingFactor;  // 04
    std::uint16_t retryCount;              // 08
    std::uint16_t flags;                   // 0A
};
static_assert(sizeof(BSPathingSearchParameters) == 0xC, "BSPathingSearchParameters size");

// The size of the mover and a word of flags.
struct BSPathingActorAttributes
{
    float                              radius;    // 00
    float                              height;    // 04
    BSTSmartPointer<BSPathingLockData> lockData;  // 08
    std::uint32_t                      data;      // 10
};
static_assert(sizeof(BSPathingActorAttributes) == 0x18, "BSPathingActorAttributes size");

struct MovementActorAvoidanceParameters
{
    BSTSmallArray<std::uint32_t, 1> actors;  // 00; the CrashLogger layout has inline room for one
    std::uint32_t                   flags;   // 18
};
static_assert(sizeof(MovementActorAvoidanceParameters) == 0x20, "MovementActorAvoidanceParameters size");

// What a path search is asked for.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    // Allocates from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSPathingRequest();                                    // callee at 0x11cb830
    virtual ~BSPathingRequest();                           // 00
    virtual std::uint32_t GetType();                       // 01
    virtual void CopyTo(BSPathingRequest& a_dest);         // 02
    virtual void Write(BSPathingStreamWrite* a_stream);    // 03
    virtual void Read(BSPathingStreamRead* a_stream);      // 04
    virtual void CheckValid();                             // 05
    virtual void PrintDebugText(IDebugText* a_debugText);  // 06

    BSPathingStart                       start;                             // 10
    BSPathingGoal                        goal;                              // 48
    BSPathingRestrictions                restrictions;                      // 98
    BSPathingSearchParameters            searchParameters;                  // B0
    BSPathingActorAttributes             actorAttributes;                   // C0
    MovementActorAvoidanceParameters     movementActorAvoidanceParameters;  // D8
    BSTSmartPointer<IMovementParameters> defaultParameters;                 // F8
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(offsetof(BSPathingRequest, actorAttributes) == 0xC0, "BSPathingRequest::actorAttributes offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

// The request of the game's own path search; it adds no members.
class PathingRequest : public BSPathingRequest
{
public:
    ~PathingRequest() override;                         // 00
    void Read(BSPathingStreamRead* a_stream) override;  // 04; callee at 0x4e3390

    // guess: copies some of the request's options.
    void ReadSettings(PathRequestSettings& a_output) const;  // callee at 0x11cbfd0
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// Finds the cells and navmeshes near a location.
class BSPathingCellManager : public BSTSingletonExplicit<BSPathingCellManager>
{
public:
    virtual float GetExteriorCellWidth() const = 0;  // 00
    virtual bool GetPathingCell(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_hintCell, BSTSmartPointer<BSPathingCell>& a_cellOut) = 0;  // 01
    virtual bool IsCloseTo(const NiPoint3& a_loc1, const BSTSmartPointer<BSPathingCell>& a_cell1, const NiPoint3& a_loc2, const BSTSmartPointer<BSPathingCell>& a_cell2, float a_tolerance) = 0;  // 02
    virtual void FindPotentialNavmeshesForLocation1(BSPathingLocation& a_location, float a_radius, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0;  // 03
    virtual void FindPotentialNavmeshesForLocation2(BSPathingLocation& a_location, float a_radius, BSTArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0;  // 04
    virtual void FindConnectedNavmeshesForLocation3(BSPathingLocation& a_location, float a_radius, BSScrapArray<const BSNavmeshInfo*>& a_navMeshesOut) = 0;  // 05
    virtual void FindConnectedNavmeshesForLocation4(BSPathingLocation& a_location, float a_radius, BSTArray<const BSNavmeshInfo*>& a_navMeshesOut) = 0;  // 06
    virtual void FindConnectedNavmeshesForLocation5(BSPathingLocation& a_location, float a_radius, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0;  // 07
    virtual void FindConnectedNavmeshesForLocation6(BSPathingLocation& a_location, float a_radius, BSTArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0;  // 08
    virtual float GetWaterHeight(const BSPathingLocation* a_location) const = 0;  // 09
    virtual ~BSPathingCellManager();  // 0A
};

extern BSPathingCellManager* g_instance31eccb8;  // rva: 0x31eccb8
