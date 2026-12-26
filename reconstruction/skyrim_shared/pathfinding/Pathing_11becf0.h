// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose function cited in Pathing.h counts as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers; types from a sibling decompilation).
// Code origin: original reconstruction from the pinned image listing, with the types and slot names of the cited sibling; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// IPathSmootherRayCast, PathSmootherRayCastUsePreferredTris, ITrianglePathSplitter, TrianglePathWaterAndLedgeSplitter, ISmoothingRayValidator, IPathingNodeGenerator: EXE_RTTI; the bases and the slots are those of the type information
// TrianglePathSegment, TrianglePathSplitData, GenerateNodeForArcParameters, ShouldSplit, GetRayValidatorAndNodeGeneratorForSegment, request, actorRadius, arcParameters, rayValidators, nodeGenerators: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_current, a_edge, a_next, a_split, a_segment, a_nodes, a_validator, a_generator: GUESS(low); after the sibling's parameters, in the spelling of this file
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_2_f4.cpp:139 (these names; the sizes and offsets agree with the listing)
// minThresholdAngle, minThresholdRadius, maxThresholdAngle, stepAngle: GUESS(low); after the names of the sibling source below, in the spelling of this file. 0x1241940 sets them to 20 degrees, 50, 120 and 60 degrees in that order, in the solved unit unmapped/support/Obj1241940.cpp, which has a placeholder class for them
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_9_o2.cpp:139 (GenerateNodeForArcParameters, its members)
// PathRequestSettings, exceedsThreshold, option5, option4, ReadSettings: GUESS(low); as in the solved unit PathingRequest_11cbea0.h
// PathRequestSettings::preferredCostFactor: GUESS(low); named after the request field at B0, from which ReadSettings copies it. That unit calls both of them requestID
// IPathSmootherRayCast::Slot01, unk08, a_src, settings, rayCast, segmentEdges, splitter: GUESS(low)
#pragma once

#include "Pathing.h"
#include "Pathing_11b9af0.h"

struct IPathingNodeGenerator;
struct ISmoothingRayValidator;
struct TrianglePathSegment;
struct TrianglePathSplitData;

struct PathRequestSettings
{
    float preferredCostFactor;  // 00
    bool  exceedsThreshold;     // 04; whether the radius of the mover reaches a limit
    bool  option5;              // 05
    bool  option4;              // 06
};
static_assert(sizeof(PathRequestSettings) == 0x8, "PathRequestSettings size");

// guess: tests whether the straight way between two points of a path is free.
struct IPathSmootherRayCast
{
    virtual ~IPathSmootherRayCast();  // 00
    virtual void Slot01() = 0;        // 01; its parameters are not known
};

// guess: the ray cast that keeps to the triangles a request prefers.
struct PathSmootherRayCastUsePreferredTris : public IPathSmootherRayCast
{
    explicit PathSmootherRayCastUsePreferredTris(const PathRequestSettings& a_src);  // callee at 0x120aa80
    ~PathSmootherRayCastUsePreferredTris() override;                                 // 00; callee at 0x120aaa0
    void Slot01() override;                                                          // 01

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(PathSmootherRayCastUsePreferredTris) == 0x10, "PathSmootherRayCastUsePreferredTris size");

// How the nodes of an arc are made. The angles are in radians.
struct GenerateNodeForArcParameters
{
    GenerateNodeForArcParameters();  // callee at 0x1241940

    float minThresholdAngle;   // 00
    float minThresholdRadius;  // 04
    float maxThresholdAngle;   // 08
    float stepAngle;           // 0C
};
static_assert(sizeof(GenerateNodeForArcParameters) == 0x10, "GenerateNodeForArcParameters size");

// guess: splits a triangle path where the way of moving changes.
struct ITrianglePathSplitter
{
    // Nothing to release. It also has a body of its own, at 0x11c5430.
    virtual ~ITrianglePathSplitter() {}  // 00
    virtual bool ShouldSplit(const BSFastNavmeshTriLocation& a_current, const BSFastNavmeshEdgeHandle& a_edge, const BSFastNavmeshTriLocation& a_next,
        TrianglePathSplitData& a_split) = 0;  // 01
    virtual bool GetRayValidatorAndNodeGeneratorForSegment(const TrianglePathSegment& a_segment, BSScrapArray<BSPathingNode>& a_nodes,
        ISmoothingRayValidator*& a_validator, IPathingNodeGenerator*& a_generator) = 0;  // 02
};

struct TrianglePathWaterAndLedgeSplitter : public ITrianglePathSplitter
{
    // Remembers the request and its radius; the arrays start out empty.
    explicit TrianglePathWaterAndLedgeSplitter(const BSPathingRequest& a_request) :
        request(a_request), actorRadius(a_request.actorAttributes.radius)
    {
    }

    ~TrianglePathWaterAndLedgeSplitter() override;  // 00; callee at 0x11c0890
    bool ShouldSplit(const BSFastNavmeshTriLocation& a_current, const BSFastNavmeshEdgeHandle& a_edge, const BSFastNavmeshTriLocation& a_next,
        TrianglePathSplitData& a_split) override;  // 01
    bool GetRayValidatorAndNodeGeneratorForSegment(const TrianglePathSegment& a_segment, BSScrapArray<BSPathingNode>& a_nodes,
        ISmoothingRayValidator*& a_validator, IPathingNodeGenerator*& a_generator) override;  // 02

    const BSPathingRequest&               request;         // 08
    float                                 actorRadius;     // 10
    GenerateNodeForArcParameters          arcParameters;   // 14
    BSScrapArray<ISmoothingRayValidator*> rayValidators;   // 28
    BSScrapArray<IPathingNodeGenerator*>  nodeGenerators;  // 48
};
static_assert(offsetof(TrianglePathWaterAndLedgeSplitter, rayValidators) == 0x28, "TrianglePathWaterAndLedgeSplitter::rayValidators offset");
static_assert(sizeof(TrianglePathWaterAndLedgeSplitter) == 0x68, "TrianglePathWaterAndLedgeSplitter size");
