// Source exposure: mixed (the executable's run-time type information; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatPathingGoalPolicyFlee, CombatPathingGoalPolicyRetreat: EXE_RTTI; the owner is inferred: of the image's path searches only CombatNavmeshSearchT<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard> has the same body inline, in its slot 02 (0x8a3090)
// CombatPathingGoalPolicyRetreat::IsGoal, CombatPathingGoalPolicyRetreat::location, CombatPathingGoalPolicyRetreat::radius, CombatPathingGoalPolicyFlee::IsGoal, CombatPathingGoalPolicyFlee::owner10: GUESS(low)
// NavmeshTriangle_8a1c70, Navmesh_8a1c70, NavmeshLocation_8a1c70, Owner10_8a1c70, State168_8a1c70: GUESS(low) STANDIN; views of the objects the function reads, with their members named by offset
// kTriangleFlagBit, kStateFlagBit, NavmeshLocation_8a1c70::HasTriangleFlag, Owner10_8a1c70::HasStateFlag, IsFlagBitSet, a_flags, a_bit, a_location: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e58840.cpp:562 resembles IsFlagBitSet (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// Whether one bit of a set of flags is set.
inline bool IsFlagBitSet(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return (a_flags >> a_bit) & 1;
}

struct NavmeshTriangle_8a1c70
{
    std::uint16_t unk00[6];  // 00
    std::uint32_t flags;     // 0C
};
static_assert(sizeof(NavmeshTriangle_8a1c70) == 0x10, "NavmeshTriangle_8a1c70 size");

struct Navmesh_8a1c70
{
    std::uint8_t            unk00[0x28];  // 00
    NavmeshTriangle_8a1c70* triangles;    // 28
};
static_assert(offsetof(Navmesh_8a1c70, triangles) == 0x28, "Navmesh_8a1c70::triangles offset");

// A triangle of a navmesh and a point in it.
struct NavmeshLocation_8a1c70
{
    static constexpr std::uint32_t kTriangleFlagBit = 9;

    // Whether the location's triangle carries the flag.
    bool HasTriangleFlag() const { return IsFlagBitSet(navmesh->triangles[triangle].flags, kTriangleFlagBit); }

    Navmesh_8a1c70* navmesh;   // 00
    std::uint16_t   triangle;  // 08
    float           point[3];  // 0C
};

struct State168_8a1c70
{
    std::uint8_t  unk00[0xD0];  // 00
    std::uint32_t flags;        // D0
};
static_assert(offsetof(State168_8a1c70, flags) == 0xD0, "State168_8a1c70::flags offset");

struct Owner10_8a1c70
{
    static constexpr std::uint32_t kStateFlagBit = 4;

    // Whether the owner's state rules the flagged triangles out.
    bool HasStateFlag() const { return IsFlagBitSet(unk168->flags, kStateFlagBit); }

    std::uint8_t     unk00[0x168];  // 000
    State168_8a1c70* unk168;        // 168
};
static_assert(offsetof(Owner10_8a1c70, unk168) == 0x168, "Owner10_8a1c70::unk168 offset");

// Getting away: a point and the distance to put between it and the actor.
class CombatPathingGoalPolicyRetreat
{
public:
    // Whether the location is at least the radius away.
    bool IsGoal(const NavmeshLocation_8a1c70& a_location) const;  // compared callee: 0x8ee630

    float location[3];  // 00
    float radius;       // 0C
};
static_assert(sizeof(CombatPathingGoalPolicyRetreat) == 0x10, "CombatPathingGoalPolicyRetreat size");

class CombatPathingGoalPolicyFlee : public CombatPathingGoalPolicyRetreat
{
public:
    bool IsGoal(const NavmeshLocation_8a1c70& a_location) const;  // compared: 0x8a1c70

    Owner10_8a1c70* owner10;  // 10
};
static_assert(sizeof(CombatPathingGoalPolicyFlee) == 0x18, "CombatPathingGoalPolicyFlee size");
