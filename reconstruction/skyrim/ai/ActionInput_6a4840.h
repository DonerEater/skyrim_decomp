// Source exposure: mixed (community headers; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_0_f2.cpp:158
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14088e450.cpp:317 (the priorities)
// ActorState, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSAction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSAnimationSequencer, ActionInput::GetSourceActorState, ActionInput::GetSourceSequencer, ActionInput::source, ActionInput::target, ActionInput::action: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::ACTIONPRIORITY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ACTIONPRIORITY::kTry, ActionInput::Slot*, ActionInput::unk*, a_priority, a_action, ACTIONPRIORITY::kDefault, ActionInput::priority, a_source, a_target, ActionInput: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorState;
class BGSAction;
class BGSAnimationSequencer;
class TESObjectREFR;

// What an actor is asked to do.
class ActionInput
{
public:
    enum ACTIONPRIORITY : std::int32_t
    {
        kDefault = 0,
        kTry = 2
    };

    ActionInput(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();                                     // 00, callee at 0x1f3900
    virtual ActorState* GetSourceActorState() const;            // 01
    virtual void Slot02();                                      // 02
    virtual BGSAnimationSequencer* GetSourceSequencer() const;  // 03

    TESObjectREFR* source;    // 08
    TESObjectREFR* target;    // 10
    BGSAction*     action;    // 18
    ACTIONPRIORITY priority;  // 20
    std::uint32_t  unk24;     // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");
