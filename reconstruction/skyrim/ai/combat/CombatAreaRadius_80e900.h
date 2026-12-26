// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; sibling symbol map through merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_b_o2.cpp:676
// CombatAreaRadius, CombatArea: CRASHLOGGER_PDB(59818@2026.10.24); the bases and the number of slots of each class come from the image's run-time type information and class tables
// CombatArea::CheckStraightLine, CombatArea::CheckLocation, arStart, arEnd, arLocation, afRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the cited body is the one of CombatAreaShape, which holds a shape of any kind
// CombatMathUtilities, CombatMathUtilities::Shape, CombatMathUtilities::LineSegment, CombatMathUtilities::Sphere, LineSegment::Start, LineSegment::Vector, LineSegment::fSquaredLength, Sphere::Center, Sphere::fRadius, arCenter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged SweptShape_56b580.h has the same members under symbol-file names
// CalculateIntersection, a_line, a_sphere, a_enter, a_leave: GUESS(low); the sibling reaches such a function through a table entry named pCalculateIntersection
// g_value32049a0: GUESS(low); the name of the merged unit unmapped/support/ObjectRefHandle_20e10.h; guess: the number of the kind sphere
// CombatAreaRadius::center, CombatAreaRadius::radius: GUESS(low); the names of the merged unit CombatAreaRadius_80e890.h
// intersection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a point of two numbers there too, named fintersection
// LineSegment::LineSegment, LineSegment::Set, a_start, a_vector, a_radius, Shape::kind, a_kind, CombatArea::unk*, CombatArea::Unk*, CombatAreaRadius::unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "CombatObject.h"

extern std::uint32_t g_value32049a0;  // data at 0x32049a0

namespace CombatMathUtilities
{
// The base of all shapes holds the number of its kind.
struct Shape
{
    // A shape of a kind.
    explicit Shape(std::uint32_t a_kind) : kind(a_kind) {}

    std::uint32_t kind;  // 00
};

struct Sphere : public Shape
{
    // A sphere around a point.
    Sphere(const NiPoint3& arCenter, float a_radius) : Shape(g_value32049a0), Center(arCenter), fRadius(a_radius) {}

    NiPoint3 Center;   // 04
    float    fRadius;  // 10
};
static_assert(sizeof(Sphere) == 0x14, "Sphere size");

// A piece of a straight line: where it starts, the way to its end and the square of its length.
struct LineSegment
{
    // A line from a point along a vector.
    LineSegment(const NiPoint3& a_start, const NiPoint3& a_vector) { Set(a_start, a_vector); }

    void Set(const NiPoint3& a_start, const NiPoint3& a_vector);  // callee at 0x5654d0

    NiPoint3 Start;           // 00
    NiPoint3 Vector;          // 0C
    float    fSquaredLength;  // 18
};
static_assert(sizeof(LineSegment) == 0x1C, "LineSegment size");

// Finds where a line enters and leaves a sphere, as fractions of the line.
bool CalculateIntersection(const LineSegment& a_line, const Sphere& a_sphere, float& a_enter, float& a_leave);  // callee at 0x5666c0
}

// Partial view of the members.
class CombatArea : public CombatObject
{
public:
    ~CombatArea() override;                                                         // 00
    virtual void Unk05();                                                           // 05
    virtual bool CheckLocation(const NiPoint3& arLocation, float afRadius) const;   // 06
    virtual bool CheckStraightLine(const NiPoint3& arStart, NiPoint3& arEnd) const;  // 07
    virtual void Unk08();                                                           // 08
    virtual void Unk09();                                                           // 09
    virtual void Unk0A();                                                           // 0A
    virtual void Unk0B();                                                           // 0B

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(CombatArea) == 0x30, "CombatArea size");

class CombatAreaRadius : public CombatArea
{
public:
    bool CheckStraightLine(const NiPoint3& arStart, NiPoint3& arEnd) const override;  // 07, compared: 0x80e900

    NiPoint3      center;    // 30
    std::uint32_t unk3C[3];  // 3C
    float         radius;    // 48
};
static_assert(offsetof(CombatAreaRadius, center) == 0x30, "CombatAreaRadius::center offset");
static_assert(offsetof(CombatAreaRadius, radius) == 0x48, "CombatAreaRadius::radius offset");
