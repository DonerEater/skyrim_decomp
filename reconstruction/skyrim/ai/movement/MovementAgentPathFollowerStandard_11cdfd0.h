// Source exposure: mixed (community declarations through the included shared header bscore/BSReadWriteLock.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSReadWriteLock, BSReadLockGuard: declared and labelled in the included bscore/BSReadWriteLock.h
// MovementAgentPathFollowerStandard_11cdfd0, CheckRange, AgentBase_11cdfd0, PathFollowerBase_11cdfd0, owner, unk10, unk20, target, unkF8, lock, state, unk114, path: GUESS(low) STANDIN
// MovementOwner_11cdfd0, Slot00, Slot01, Slot02, GetPosition, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, GetRangeMode, Point_11cdfd0, x, y, z, PathData_11cdfd0, unk00, radius: GUESS(low)
// g_rangeScale_20d3e90, a_arg, a_result, a_position, mode, rangeSq, distanceSq, position, dx, dy, dz: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"

// A shared scale for path radii; declared only.
extern const float g_rangeScale_20d3e90;

struct Point_11cdfd0
{
    Point_11cdfd0() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The object that moves; only the slots the compared code calls are named.
class MovementOwner_11cdfd0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void GetPosition(Point_11cdfd0& a_position) const;  // 03
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual std::int32_t GetRangeMode() const;  // 11
};

struct PathData_11cdfd0
{
    std::uint8_t unk00[0xC0];  // 00
    float radius;              // C0
};

class AgentBase_11cdfd0
{
public:
    virtual ~AgentBase_11cdfd0();

    MovementOwner_11cdfd0* owner;  // 08
    std::uint64_t unk10;           // 10
};

class PathFollowerBase_11cdfd0
{
public:
    virtual ~PathFollowerBase_11cdfd0();
    virtual void CheckRange(void* a_arg, std::uint32_t* a_result) = 0;
};

class MovementAgentPathFollowerStandard_11cdfd0 : public AgentBase_11cdfd0, public PathFollowerBase_11cdfd0
{
public:
    // Reports 3 when the owner is farther from the target than the scaled path radius, and 0 otherwise.
    void CheckRange(void* a_arg, std::uint32_t* a_result) override;  // compared: 0x11cdfd0

    std::uint8_t unk20[0xCC];     // 020
    Point_11cdfd0 target;         // 0EC
    std::uint8_t unkF8[0x10];     // 0F8
    BSReadWriteLock lock;         // 108
    std::uint32_t state;          // 110
    std::uint32_t unk114;         // 114
    PathData_11cdfd0* path;       // 118
};
static_assert(offsetof(MovementAgentPathFollowerStandard_11cdfd0, target) == 0xEC, "target offset");
static_assert(offsetof(MovementAgentPathFollowerStandard_11cdfd0, lock) == 0x108, "lock offset");
static_assert(offsetof(MovementAgentPathFollowerStandard_11cdfd0, path) == 0x118, "path offset");
