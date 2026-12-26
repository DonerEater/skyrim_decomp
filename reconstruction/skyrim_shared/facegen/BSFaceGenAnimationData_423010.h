// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiExtraData, BSFaceGenAnimationData, BSFaceGenKeyframeMultiple, BSFaceGenKeyframe, LipSynchAnim: EXE_RTTI
// BSFaceGenAnimationData::transitionTargetKeyFrame, BSFaceGenAnimationData::expressionKeyFrame, BSFaceGenAnimationData::expressionKeyFrame2, BSFaceGenAnimationData::modifierKeyFrame, BSFaceGenAnimationData::phenomeKeyFrame, BSFaceGenAnimationData::customKeyFrame: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenAnimationData::expression3, BSFaceGenAnimationData::modifier1, BSFaceGenAnimationData::modifier3, BSFaceGenAnimationData::phoneme1, BSFaceGenAnimationData::phoneme3, BSFaceGenAnimationData::custom1, BSFaceGenAnimationData::custom3, BSFaceGenAnimationData::dialogueData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenKeyframe::type, BSFaceGenKeyframe::timer, BSFaceGenKeyframe::SetTimer, BSFaceGenKeyframe::Restart, BSFaceGenKeyframeMultiple::values, BSFaceGenKeyframeMultiple::count, BSFaceGenKeyframeMultiple::isUpdated: names of the merged BSFaceGenAnimationData_423d40.h, labelled there
// Function423010, Function4230e0, Function243790, Function243af0, IsDialogueReady, GetDialogueAnim: GUESS(low)
// Entry423010, Entry423010::IsReady, Entry423010::flags, Entry423010::data, kStateMask, kStateLoaded, kStateReleasing: GUESS(low) STANDIN; the resource entry as the merged BSFaceGenModel_4350b0.h and LipSynchAnimDB_246c20.h describe it
// LipSynchAnim::phonemeCount, LipSynchAnim::firstFrame, a_anim, a_elapsed, a_time, a_values, time, changed, state, anim, Slot01, Slot02, Slot03, unk00, unk08, unk10, unk1A0, unk1D: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

class BSFaceGenKeyframe
{
public:
    virtual ~BSFaceGenKeyframe();            // 00
    virtual void Slot01();                   // 01
    virtual void Slot02();                   // 02
    virtual void Slot03();                   // 03
    virtual void Restart(bool markUpdated);  // 04

    bool SetTimer(float timer);  // callee at 0x430870, stores a new timer value and tells whether it changed

    std::uint32_t type;   // 08
    float         timer;  // 0C
};

class BSFaceGenKeyframeMultiple : public BSFaceGenKeyframe
{
public:
    float*        values;     // 10
    std::uint32_t count;      // 18
    bool          isUpdated;  // 1C
    std::uint8_t  unk1D[3];   // 1D
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple size");

// The lip movement of one line of dialogue.
class LipSynchAnim
{
public:
    bool Function243790(float a_time, float* a_values);  // callee at 0x243790, guess: the phoneme weights at a time
    bool Function243af0(float a_time, float* a_values);  // callee at 0x243af0, guess: the modifier weights at a time

    std::uint32_t phonemeCount;  // 00
    std::int32_t  firstFrame;    // 04
};

// A shared resource entry with its load state in the flags.
struct Entry423010
{
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kStateLoaded = 0x30000000;
    static constexpr std::uint32_t kStateReleasing = 0x40000000;

    // True while the entry holds its data.
    bool IsReady() const
    {
        const std::uint32_t state = flags.load(std::memory_order_relaxed) & kStateMask;
        return state == kStateLoaded || state == kStateReleasing;
    }

    std::uint8_t               unk00[0xC];   // 00
    std::atomic<std::uint32_t> flags;        // 0C
    std::uint8_t               unk10[0x18];  // 10
    LipSynchAnim*              data;         // 28
};
static_assert(offsetof(Entry423010, data) == 0x28, "Entry423010::data offset");

class NiExtraData
{
public:
    virtual ~NiExtraData();

    std::uint8_t unk08[0x10];  // 08
};

// RULE-EXCEPTION: R1, the merged declarations of this class either hide the keyframes past 0xA0 or give them no members.
class BSFaceGenAnimationData : public NiExtraData
{
public:
    virtual ~BSFaceGenAnimationData();

    // Advances the phoneme or the modifier keyframe along the spoken line; true when its values changed.
    bool Function423010(float a_elapsed);  // compared: 0x423010
    bool Function4230e0(float a_elapsed);  // compared: 0x4230e0

    // True when the spoken line has its lip movement loaded.
    bool IsDialogueReady() const { return dialogueData && dialogueData->IsReady(); }

    // Hands out the lip movement of the spoken line; false, and nothing handed out, while it is not loaded.
    bool GetDialogueAnim(LipSynchAnim*& a_anim) const
    {
        if (!IsDialogueReady()) {
            return false;
        }
        a_anim = dialogueData->data;
        return true;
    }

    BSFaceGenKeyframe*        transitionTargetKeyFrame;  // 18
    BSFaceGenKeyframeMultiple expressionKeyFrame;        // 20
    BSFaceGenKeyframeMultiple expressionKeyFrame2;       // 40
    BSFaceGenKeyframeMultiple modifierKeyFrame;          // 60
    BSFaceGenKeyframeMultiple phenomeKeyFrame;           // 80
    BSFaceGenKeyframeMultiple customKeyFrame;            // A0
    BSFaceGenKeyframeMultiple expression3;               // C0
    BSFaceGenKeyframeMultiple modifier1;                 // E0
    BSFaceGenKeyframeMultiple modifier3;                 // 100
    BSFaceGenKeyframeMultiple phoneme1;                  // 120
    BSFaceGenKeyframeMultiple phoneme3;                  // 140
    BSFaceGenKeyframeMultiple custom1;                   // 160
    BSFaceGenKeyframeMultiple custom3;                   // 180
    std::uint8_t              unk1A0[0x88];              // 1A0
    Entry423010*              dialogueData;              // 228
};
static_assert(offsetof(BSFaceGenAnimationData, dialogueData) == 0x228, "BSFaceGenAnimationData::dialogueData offset");
static_assert(sizeof(BSFaceGenAnimationData) == 0x230, "BSFaceGenAnimationData size");
