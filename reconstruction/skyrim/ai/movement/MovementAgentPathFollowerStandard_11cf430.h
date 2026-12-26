// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// MovementAgentPathFollowerStandard_11cf430, AgentHeader_11cf430, owner, PathFollower_11cf430, TrySteer, pathKind, goal, speed, path: GUESS(low) STANDIN
// Point3_11cf430, x, y, z, Owner_11cf430, Slot00, Slot01, Slot02, GetPosition, Path_11cf430, nodeCount, Steer, Context_11cf430: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Point3_11cf430
{
    Point3_11cf430 operator-(const Point3_11cf430& a_other) const
    {
        Point3_11cf430 result;
        result.x = x - a_other.x;
        result.y = y - a_other.y;
        result.z = z - a_other.z;
        return result;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Owner_11cf430
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void GetPosition(Point3_11cf430& a_position);  // 03
};

struct Context_11cf430;

struct Path_11cf430
{
    bool Steer(const Point3_11cf430& a_offset, float a_speed, const Point3_11cf430& a_goal, Context_11cf430* a_context);  // callee at 0x1246250, declared only

    std::uint8_t unk000[0xA0];
    std::uint32_t nodeCount;  // A0
};

struct AgentHeader_11cf430
{
    Owner_11cf430* owner;  // 00
    std::uint8_t unk08[0x10];
};

// The path-following part of the agent; the agent header sits just before it.
struct PathFollower_11cf430
{
    bool TrySteer(Context_11cf430* a_context);  // compared: 0x11cf430

    std::uint8_t unk000[0xCC];
    Point3_11cf430 goal;  // CC
    float speed;  // D8
    std::uint8_t unk0DC[0x14];
    std::uint32_t pathKind;  // F0
    std::uint8_t unk0F4[0xC];
    Path_11cf430* path;  // 100
};

struct MovementAgentPathFollowerStandard_11cf430 : AgentHeader_11cf430, PathFollower_11cf430
{
};
