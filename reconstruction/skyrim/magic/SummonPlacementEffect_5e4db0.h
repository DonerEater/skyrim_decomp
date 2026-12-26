// Source exposure: mixed (community headers; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except FixedStrings::GetSingleton, which follows the merged skyrim/magic/NonActorMagicCaster_5d91e0.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SummonPlacementEffect, SummonPlacementEffect::ProcessEvent, SummonPlacementEffect::location, SummonPlacementEffect::cloneTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ReferenceEffect, ReferenceEffect::controller, target, aimAtTarget, finished, ownController, ReferenceEffectController, ReferenceEffectController::HandleEvent, SimpleAnimationGraphManagerHolder, BSTEventSink::ProcessEvent, BSTEventSource, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSAnimationGraphEvent, BSAnimationGraphEvent::tag, BSAnimationGraphEvent::holder, BSAnimationGraphEvent::payload, BSEventNotifyControl, kContinue, kStop, BGSArtObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// RE::FixedStrings, BSAudioManager, BSAudioManager::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// SummonPlacementEffect::artObject, SummonPlacementEffect::artObject3D, SummonPlacementEffect::loadedDataSubBuffer, SummonPlacementEffect::animationComplete, BSAudioManager::GetSoundHandleByName: CRASHLOGGER_PDB(59818@2026.10.24)
// GetSoundEventName1f4ff0, kSoundFlags, singleton, a_handle, a_name: GUESS(low)
// a_flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a_flags is the last parameter of BSAudioManager::BuildSoundDataFromEditorID, the name there for GetSoundHandleByName
// SimpleAnimationGraphManagerLoadingTask, animationGraphManager, loadingTask, GetAnimationGraphManagerImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; owning pointers there, plain ones here
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/FixedStrings_1544f0.h"
#include "../../skyrim_shared/forms/TESForm_154440.h"
#include "../../skyrim_shared/tempeffects/BSTempEffect_4b76f0.h"
#include "../../bsaudio/BSSoundHandle_164a40.h"

class BGSArtObject;

// The shared table, built on first use.
inline FixedStrings* FixedStrings::GetSingleton()
{
    static FixedStrings singleton;
    return &singleton;
}

// guess: the name of the event whose payload is the name of a sound to play.
const BSFixedString& GetSoundEventName1f4ff0();  // callee at 0x1f4ff0

struct BSAnimationGraphEvent
{
    const BSFixedString  tag;      // 00
    const TESObjectREFR* holder;   // 08
    const BSFixedString  payload;  // 10
};

enum class BSEventNotifyControl
{
    kContinue = 0,
    kStop = 1
};

template <class Event>
class BSTEventSource;

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    void GetSoundHandleByName(BSSoundHandle* a_handle, const char* a_name, std::uint32_t a_flags);  // callee at 0xccb290
};

// Partial view: the slots up to the one used.
class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();                    // 00
    virtual void HandleEvent(const BSFixedString& a_event);  // 01
};

// Partial view: its own slots are left out.
class ReferenceEffect : public BSTempEffect
{
public:
    ReferenceEffectController* controller;     // 30
    std::uint32_t              target;         // 38; a handle in the community header, like the next one
    std::uint32_t              aimAtTarget;    // 3C
    bool                       finished;       // 40
    bool                       ownController;  // 41
};
static_assert(offsetof(ReferenceEffect, controller) == 0x30, "ReferenceEffect::controller offset");
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

class SimpleAnimationGraphManagerLoadingTask;

// Partial view: its own slot is left out.
class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    ~SimpleAnimationGraphManagerHolder() override;                                                        // 00
    bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const override;  // 02

    BSAnimationGraphManager*                animationGraphManager;  // 08
    SimpleAnimationGraphManagerLoadingTask* loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

class SummonPlacementEffect : public ReferenceEffect, public SimpleAnimationGraphManagerHolder, public BSTEventSink<BSAnimationGraphEvent>
{
public:
    static constexpr std::uint32_t kSoundFlags = 0x10;

    ~SummonPlacementEffect() override;

    // compared: 0x5e4db0, slot 01 of the event sink
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;

    BGSArtObject* artObject;            // 68
    NiPoint3      location;             // 70
    NiAVObject*   artObject3D;          // 80; a counted pointer in the community header
    void*         loadedDataSubBuffer;  // 88
    void*         cloneTask;            // 90
    bool          animationComplete;    // 98
};
static_assert(sizeof(SummonPlacementEffect) == 0xA0, "SummonPlacementEffect size");
