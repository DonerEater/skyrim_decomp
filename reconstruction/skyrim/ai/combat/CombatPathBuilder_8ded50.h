// Source exposure: mixed (sibling sources; CrashLogger PDB names; community headers; the pinned image listing; the image's run-time type information; the sources of the included shared headers).
// Code origin: adapted from the cited sibling bodies; layouts, states and the finishing steps corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_3_o2.cpp:640
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_4_f2.cpp:65
// Adapted bodies: none in this header
// CombatPathBuilder, IPathBuilder, CombatPathingRequest: EXE_RTTI
// IPathBuilder::BuildPath, CombatPathBuilder::BuildPath, CombatPathBuilder::Advance, CombatPathBuilder::FinishPath, spRequest, spSolution, eState, uiStage, Flags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetLastLoadedVirtualNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name was found there after the draft, its body was not opened
// g_instance31ec8d8: GUESS(low); as in the merged skyrim_shared/pathfinding/Pathing_11be520.h
// GetFlag, kFaceGoalBit, State, kStart, kRetry, kFailed, kDone, Slot02, g_goalAngle20a0e90, CombatPathBuilder::unk18, CombatPathingRequest::unk100: GUESS(low)
// Function1203bc0, Function8e4e80, a_node, a_bit, a_builder, a_solution: GUESS(low)
// NiPoint3, BSPathingRequest, PathingRequest, BSPathingSolution, BSVirtualPathingNode, Pathing: from skyrim_shared/pathfinding/BSPathingSolution_8ded50.h; Setting: from skyrim_shared/forms/Setting_692eb0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/Setting_692eb0.h"
#include "skyrim_shared/pathfinding/BSPathingSolution_8ded50.h"

class CombatPathBuilder;

// True when the step has an action of one certain class.
bool Function1203bc0(const BSVirtualPathingNode* a_node);  // callee at 0x1203bc0

// The last step of a path whose surroundings are loaded, or null.
inline const BSVirtualPathingNode* GetLastLoadedVirtualNode(const BSPathingSolution* a_solution)
{
    return a_solution->lastLoadedVirtualNodeIndex >= 0 ? &a_solution->virtualPathingNodes[a_solution->lastLoadedVirtualNodeIndex] : nullptr;
}

class CombatPathingRequest : public PathingRequest
{
public:
    static constexpr std::uint32_t kFaceGoalBit = 5;

    // The merged CombatPathingRequest_8e4e80.h declares it without an argument, which its body does not use; the image passes the builder here.
    void Function8e4e80(CombatPathBuilder* a_builder);  // callee at 0x8e4e80

    // True when the flag of that number is set.
    bool GetFlag(std::uint32_t a_bit) const { return (Flags >> a_bit) & 1; }

    std::uint32_t unk100;  // 100
    std::uint32_t Flags;   // 104
};
static_assert(offsetof(CombatPathingRequest, Flags) == 0x104, "Flags offset");

extern Pathing* g_instance31ec8d8;
extern Setting g_goalAngle20a0e90;  // data at 0x20a0e90

class IPathBuilder
{
public:
    virtual ~IPathBuilder();       // 00
    virtual bool BuildPath() = 0;  // 01
};

class CombatPathBuilder : public IPathBuilder
{
public:
    enum State : std::int32_t
    {
        kStart = 0,
        kRetry = 1,
        kFailed = 2,
        kDone = 3
    };

    ~CombatPathBuilder() override;  // 00
    bool BuildPath() override;      // 01; compared: 0x8ded50
    virtual void Slot02() = 0;      // 02
    virtual void Advance() = 0;     // 03

    void FinishPath();  // what is left to do on a path that was found

    // Both are plain pointers here, as in the cited f4blk_1411e0000_4_f2.cpp; who owns the objects is left out.
    CombatPathingRequest* spRequest;    // 08
    BSPathingSolution*    spSolution;   // 10
    std::uint8_t          unk18[0x30];  // 18
    State                 eState;       // 48
    std::uint32_t         uiStage;      // 4C
};
static_assert(offsetof(CombatPathBuilder, eState) == 0x48, "eState offset");
