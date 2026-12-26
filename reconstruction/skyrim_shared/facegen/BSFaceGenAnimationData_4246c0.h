// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; Fallout 4 symbol names through bscore/AutoMemContext.h and bscore/MemoryManager.h; run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenanimationdata.cpp:919
// BSSpinLockGuard: from bscore/BSSpinLockGuard_ccc3d0.h, labelled there
// SpinLock6437f0: from skyrim_shared/world/SpinLock6437f0.h, labelled there
// BSFaceGenAnimationData, NiExtraData, NiExtraData::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSFaceGenAnimationData::transitionTargetKeyFrame, ::expressionKeyFrame, ::unk040, ::modifierKeyFrame, ::phenomeKeyFrame, ::customKeyFrame, ::unk0C0, ::unk0E0, ::unk100, ::unk120, ::unk140, ::unk160, ::unk180: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenAnimationData::unk1A0, ::unk218, ::unk21A, ::unk21B, ::unk21C, ::unk21D, ::exprOverride: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unk1A0 stands for the members up to 0x218
// BSFaceGenAnimationData::Function4246c0, BSFaceGenAnimationData::Function4249c0, a_first, a_second, a_values, a_kind, a_number, a_index, a_size: GUESS(low)
// BSFaceGenAnimationData::kFaceGenMemoryContext, BSFaceGenAnimationData::kExpressionType, BSFaceGenAnimationData::kExpressionCount: GUESS(low); the first as in skyrim_shared/facegen/BSFaceGenKeyframeMultipleView_431400.h
// BSFaceGenKeyframeMultiple::BlendWith, a_blend: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the parameter is named afBlend there
// BSFaceGenKeyframeMultiple, BSFaceGenKeyframeMultiple::values, BSFaceGenKeyframeMultiple::count, BSFaceGenKeyframeMultiple::isUpdated, Unk_0E, Unk_0F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSFaceGenKeyframeMultiple::SetValues, BSFaceGenKeyframeMultiple::GetValue: GUESS(low); SetValues as in that header
// g_faceGenShared31e1128, g_faceGenLock31e1140, TakeFreeKeyframe, RemoveAt, a_array, keyframe, guard, size: GUESS(low); the first as in skyrim_shared/facegen/BSFaceGenAnimationData_423c60.h
// BSFaceGenKeyframe: from BSFaceGenKeyframeExclusive_430b50.h; the other shared types come from the merged headers; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLockGuard_ccc3d0.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/MemoryManager.h"
#include "../../declarations/NiObject.h"
#include "../world/SpinLock6437f0.h"
#include "BSFaceGenKeyframeExclusive_430b50.h"

// A list of facial values.
class BSFaceGenKeyframeMultiple : public BSFaceGenKeyframe
{
public:
    BSFaceGenKeyframeMultiple(std::uint32_t a_kind, std::uint32_t a_number, const float* a_values);  // callee at 0x431080
    ~BSFaceGenKeyframeMultiple() override;                                                          // 00
    void Unk_01() override;                                                                         // 01
    bool BlendWith(BSFaceGenKeyframe* a_first, BSFaceGenKeyframe* a_second, float a_blend) override;  // 02
    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
    void Unk_05() override;  // 05
    void Unk_06() override;  // 06
    void Unk_07() override;  // 07
    void Unk_08() override;  // 08
    void Unk_09() override;  // 09
    void Unk_0A() override;  // 0A
    void Unk_0B() override;  // 0B
    void Unk_0C() override;  // 0C
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void SetValues(std::uint32_t a_kind, std::uint32_t a_number, const float* a_values);  // callee at 0x431400

    // One value; there is none beyond the end of the list.
    float GetValue(std::uint32_t a_index) const { return a_index < count ? values[a_index] : 0.0f; }

    float*        values;     // 10
    std::uint32_t count;      // 18
    bool          isUpdated;  // 1C
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple size");

class NiExtraData : public NiObject
{
public:
    const char* name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// Partial view: the members after the override flag are left out.
class BSFaceGenAnimationData : public NiExtraData
{
public:
    // The allocation context the class works in.
    static constexpr std::uint32_t kFaceGenMemoryContext = 0x54;
    // guess: the keyframe type of the expressions, and how many of them there are
    static constexpr std::uint32_t kExpressionType = 1;
    static constexpr std::uint32_t kExpressionCount = 17;

    void Function4246c0(const float* a_values);  // compared: 0x4246c0

    void Function4249c0();  // callee at 0x4249c0

    BSFaceGenKeyframeMultiple* transitionTargetKeyFrame;  // 018
    BSFaceGenKeyframeMultiple  expressionKeyFrame;        // 020
    BSFaceGenKeyframeMultiple  unk040;                    // 040
    BSFaceGenKeyframeMultiple  modifierKeyFrame;          // 060
    BSFaceGenKeyframeMultiple  phenomeKeyFrame;           // 080
    BSFaceGenKeyframeMultiple  customKeyFrame;            // 0A0
    BSFaceGenKeyframeMultiple  unk0C0;                    // 0C0
    BSFaceGenKeyframeMultiple  unk0E0;                    // 0E0
    BSFaceGenKeyframeMultiple  unk100;                    // 100
    BSFaceGenKeyframeMultiple  unk120;                    // 120
    BSFaceGenKeyframeMultiple  unk140;                    // 140
    BSFaceGenKeyframeMultiple  unk160;                    // 160
    BSFaceGenKeyframeMultiple  unk180;                    // 180
    std::uint64_t              unk1A0[15];                // 1A0
    std::uint16_t              unk218;                    // 218
    bool                       unk21A;                    // 21A
    std::uint8_t               unk21B;                    // 21B
    std::uint8_t               unk21C;                    // 21C
    std::uint8_t               unk21D;                    // 21D
    bool                       exprOverride;              // 21E
};
static_assert(offsetof(BSFaceGenAnimationData, unk21A) == 0x21A, "BSFaceGenAnimationData::unk21A offset");
static_assert(offsetof(BSFaceGenAnimationData, exprOverride) == 0x21E, "BSFaceGenAnimationData::exprOverride offset");

// Keyframes that are free for reuse, and their lock.
extern BSTArray<BSFaceGenKeyframeMultiple*, BSTArrayHeapAllocator> g_faceGenShared31e1128;
extern SpinLock6437f0                                              g_faceGenLock31e1140;

// Takes one element out of an array and closes the gap; the block stays. Unlike BSTArray::RemoveAt in
// bssystem/QueuedPromoteQuestTask_3e0a50.h it does not treat an array of one element on its own.
template <class T, class Allocator>
inline void RemoveAt(BSTArray<T, Allocator>& a_array, std::uint32_t a_index)
{
    a_array.MoveItems(a_array.QItems(), a_index, a_index + 1, a_array.QSize() - a_index - 1, sizeof(T));
    --a_array.iSize;
}

// Takes the last keyframe out of the free list; null when the list is empty.
inline BSFaceGenKeyframeMultiple* TakeFreeKeyframe()
{
    BSFaceGenKeyframeMultiple* keyframe = nullptr;
    BSSpinLockGuard            guard(g_faceGenLock31e1140);
    const std::uint32_t        size = g_faceGenShared31e1128.QSize();
    if (size != 0) {
        keyframe = g_faceGenShared31e1128[size - 1];
        RemoveAt(g_faceGenShared31e1128, size - 1);
    }
    return keyframe;
}
