// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatNavmeshSearch, CombatNavmeshSearchT, CombatPathingGoalPolicyFindHideCover, CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard: EXE_RTTI STANDIN; class names as the image's type descriptors give them; the search policy's storage is declared on the class here
// BSFastNavmeshTriLocation, navMesh, triIndex: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; that the argument of slot 2 is this class is a guess
// CombatNavmeshSearch::Slot01, CombatNavmeshSearch::Slot02, CombatNavmeshSearchT::Slot02: GUESS(low); virtual slots whose names are unknown
// CoverFilter814fc0, NavmeshTriangle814fc0, Function814fc0, triangle, cover, unk08, unk1F0, a_location, a_triangle, a_cover, GetCover, Goal, Search: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class CombatPathingSearchPolicyStandard;
class CoverFilter814fc0;

struct NavmeshTriangle814fc0
{
    void*         navMesh;   // 00
    std::uint16_t triIndex;  // 08
};

// Presumably tells whether an edge of the triangle gives the cover that is looked for (a guess).
bool Function814fc0(const NavmeshTriangle814fc0& a_triangle, const CoverFilter814fc0* a_cover);  // callee at 0x814fc0, declared only

class BSFastNavmeshTriLocation
{
public:
    virtual ~BSFastNavmeshTriLocation();  // 00

    NavmeshTriangle814fc0 triangle;  // 08
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x18, "BSFastNavmeshTriLocation size");

class CombatPathingGoalPolicyFindHideCover
{
public:
    // The cover that is looked for.
    const CoverFilter814fc0* GetCover() const { return cover; }

    const CoverFilter814fc0* cover;  // 00
};

class CombatPathingGoalPolicyFindCover
{
public:
    // The cover that is looked for.
    const CoverFilter814fc0* GetCover() const { return cover; }

    const CoverFilter814fc0* cover;  // 00
};

// The merged headers that declare the search classes (CombatNavmeshSearchT_890580.h, CombatPathBuilderT_89ead0.h)
// have no virtual slot after the destructor and one specialization each, so the part used here is declared again.
class CombatNavmeshSearch
{
public:
    virtual ~CombatNavmeshSearch();                               // 00, callee at 0x860940
    virtual void Slot01();                                        // 01
    virtual bool Slot02(const BSFastNavmeshTriLocation& a_location);  // 02

    std::uint8_t unk08[0x1E0];  // 08
};
static_assert(sizeof(CombatNavmeshSearch) == 0x1E8, "CombatNavmeshSearch size");

template <class Goal, class Search>
class CombatNavmeshSearchT : public CombatNavmeshSearch, public Goal
{
public:
    bool Slot02(const BSFastNavmeshTriLocation& a_location) override;  // 02, compared: 0x8a3d40, 0x8d2f70

    std::uint8_t unk1F0[0x10];  // 1F0
};
static_assert(sizeof(CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>) == 0x200, "CombatNavmeshSearchT size");
static_assert(sizeof(CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>) == 0x200, "CombatNavmeshSearchT size");
