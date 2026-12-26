// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// RaceSexMenu_96bcf0, RaceSexMenu_96bcf0::RefreshPlayerBody, player, manager: STANDIN GUESS(low); the owner is not identified and the body never reads it
// GetActorBase_69dcd0, DoReset3D_739a40, a_updateWeight, Update3DModel_6f6720, a_actor, AddChange, a_changeFlags, GetAnimationGraphManager, a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names there, without the addresses
// Player_96bcf0, Player_96bcf0::unk00, Player_96bcf0::animationHolder, Player_96bcf0::unk40, Player_96bcf0::process, g_player_3230778: STANDIN GUESS(low)
// Process_96bcf0, Process_96bcf0::SetLevel_724600, a_level: STANDIN GUESS(low)
// ActorBase_96bcf0, ActorBase_96bcf0::vslot00 to vslot09, kChangeFlag_96bcf0: STANDIN GUESS(low)
// AnimationHolder_96bcf0, AnimationHolder_96bcf0::vslot00, AnimationHolder_96bcf0::vslot01, AnimationHolder_96bcf0::VisitGraphs: STANDIN GUESS(low)
// AnimationGraphManager_96bcf0, AnimationGraphManager_96bcf0::VisitGraphs_9723f0, GraphVisitor_96bcf0, GraphPointer_96bcf0, VisitGraph_972150, a_visitor, a_graph: STANDIN GUESS(low)
// BSTSmartPointer, CountedObject: from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer.h"

struct GraphPointer_96bcf0;

using GraphVisitor_96bcf0 = std::uint32_t (*)(GraphPointer_96bcf0* a_graph);

// The visitor both functions hand to VisitGraphs; what it does to a graph is not known here.
std::uint32_t VisitGraph_972150(GraphPointer_96bcf0* a_graph);  // callee: 0x972150

class AnimationGraphManager_96bcf0 : public CountedObject
{
public:
    void VisitGraphs_9723f0(GraphVisitor_96bcf0 a_visitor);  // callee: 0x9723f0
};

class AnimationHolder_96bcf0
{
public:
    virtual void vslot00();  // 00
    virtual void vslot01();  // 01
    virtual bool GetAnimationGraphManager(BSTSmartPointer<AnimationGraphManager_96bcf0>& a_out) const;  // 02

    // Runs the visitor over the animation graphs, if there are any.
    void VisitGraphs()
    {
        BSTSmartPointer<AnimationGraphManager_96bcf0> manager{nullptr};
        if (GetAnimationGraphManager(manager)) {
            manager.ptr->VisitGraphs_9723f0(VisitGraph_972150);
        }
    }
};

class ActorBase_96bcf0
{
public:
    virtual void vslot00();                            // 00
    virtual void vslot01();                            // 01
    virtual void vslot02();                            // 02
    virtual void vslot03();                            // 03
    virtual void vslot04();                            // 04
    virtual void vslot05();                            // 05
    virtual void vslot06();                            // 06
    virtual void vslot07();                            // 07
    virtual void vslot08();                            // 08
    virtual void vslot09();                            // 09
    virtual void AddChange(std::uint32_t a_changeFlags);  // 0A
};

struct Player_96bcf0;

struct Process_96bcf0
{
    void SetLevel_724600(std::uint32_t a_level);        // callee: 0x724600
    void Update3DModel_6f6720(Player_96bcf0* a_actor);  // callee: 0x6f6720
};

// A partial view of the player, shared with RaceSexMenu_96bd90.h.
struct Player_96bcf0
{
    ActorBase_96bcf0* GetActorBase_69dcd0();         // callee: 0x69dcd0
    void DoReset3D_739a40(bool a_updateWeight);      // callee: 0x739a40

    std::uint8_t           unk00[0x38];      // 00
    AnimationHolder_96bcf0 animationHolder;  // 38
    std::uint8_t           unk40[0xB8];      // 40
    Process_96bcf0*        process;          // F8
};
static_assert(offsetof(Player_96bcf0, animationHolder) == 0x38, "Player_96bcf0::animationHolder offset");
static_assert(offsetof(Player_96bcf0, process) == 0xF8, "Player_96bcf0::process offset");

extern Player_96bcf0* g_player_3230778;

constexpr std::uint32_t kChangeFlag_96bcf0 = 0x800;

struct RaceSexMenu_96bcf0
{
    void RefreshPlayerBody();  // compared: 0x96bcf0
};
