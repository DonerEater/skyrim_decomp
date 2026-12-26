// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa479f0 papyrus::ObjectReference::PlaySyncedAnimationAndWaitSS
// CI hash: 0xa479f0 ?PlaySyncedAnimationAndWaitSS@ObjectReference@papyrus@@SA_NPEAVVM@@IPEAVTESObjectREFR@@AEBVPooledString@@2122@Z
// Adapted bodies: papyrus::ObjectReference::PlaySyncedAnimationAndWaitSS, from momusdigital/f4_decomp
// src/f4global/f4g_14140c1b0.cpp, revision ac7151ed, CC0-1.0.
#include "ObjectReference_a479f0.h"

// Native: starts an animation on each of two objects and lets the script wait for an event of each.
bool papyrus::ObjectReference::PlaySyncedAnimationAndWaitSS(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, const PooledString& a_animation, const PooledString& a_event, TESObjectREFR* a_other, const PooledString& a_otherAnimation, const PooledString& a_otherEvent)
{
    TESObjectREFR* const self = a_self;

    PooledString animation(a_animation);
    PooledString event(a_event);
    PooledString otherAnimation(a_otherAnimation);
    PooledString otherEvent(a_otherEvent);
    bool         result = false;
    bool         returnNow = true;
    if (a_other) {
        if (!self->AsActor3E()) {
            if (!a_other->AsActor3E()) {
                const bool playing = GetGraphHolder(self)->NotifyAnimationGraph(animation);
                const bool otherPlaying = GetGraphHolder(a_other)->NotifyAnimationGraph(otherAnimation);
                result = playing || otherPlaying;
                if (result) {
                    AnimationEventArray events;
                    if (playing) {
                        const AnimationEvent entry = { self->formID, event };
                        events.Append(entry);
                    }
                    if (otherPlaying) {
                        const AnimationEvent entry = { a_other->formID, otherEvent };
                        events.Append(entry);
                    }
                    if (!g_animationCallbackMgr3258ee8->AddLatent(events, a_vm, a_stackId)) {
                        a_vm->TraceStack(kText19ab800, a_stackId, Severity::kWarning);
                    } else {
                        returnNow = false;
                    }
                }
            } else {
                WritePapyrusLog(a_other, kText19ab740, a_vm, a_stackId, Severity::kError);
            }
        } else {
            WritePapyrusLog(self, kText19ab780, a_vm, a_stackId, Severity::kError);
        }
    } else {
        a_vm->TraceStack(kText19ab7c8, a_stackId, Severity::kError);
    }
    if (returnNow) {
        const BSScript::Variable value(BSScript::TypeInfo(BSScript::TypeInfo::RawType::kBool), result);
        a_vm->ReturnFromLatent(a_stackId, value);
    }
    return true;
}
