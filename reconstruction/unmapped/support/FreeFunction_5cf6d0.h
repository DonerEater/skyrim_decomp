// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Point_5cf6d0, Ref_5cf6d0, Actor_5cf6d0, Seeker_5cf6d0, Finder_5cf6d0, Distance_5cf6d0, g_defaultRange_5cf6d0, Function5cf6d0, position, Reach, Scale, FindPath, GetSeeker, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point_5cf6d0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Ref_5cf6d0
{
    std::uint8_t unk00[0x54];  // 00
    Point_5cf6d0 position;     // 54
};
static_assert(offsetof(Ref_5cf6d0, position) == 0x54, "position offset");

struct Actor_5cf6d0 : Ref_5cf6d0
{
    float Reach();
    float Scale() const;
    bool  FindPath(Ref_5cf6d0* a_target, const Point_5cf6d0& a_from, const Point_5cf6d0& a_to, void* a_filter,
        float a_weight, float* a_cost, bool a_exact);
};

struct Seeker_5cf6d0
{
};

class Finder_5cf6d0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual Seeker_5cf6d0* GetSeeker(Actor_5cf6d0** a_actor);
};

float Distance_5cf6d0(Seeker_5cf6d0* a_seeker, Ref_5cf6d0* a_target, void* a_filter, std::uint32_t a_flags);

extern float g_defaultRange_5cf6d0;

void Function5cf6d0(Finder_5cf6d0* a_finder, Ref_5cf6d0* a_target, Ref_5cf6d0** a_best, float* a_bestCost);  // compared: 0x5cf6d0
