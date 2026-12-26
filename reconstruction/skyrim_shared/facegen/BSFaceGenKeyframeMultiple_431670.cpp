// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through BSFaceGenKeyframeMultiple_431da0.h; sibling decompilation code, names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x431670 BSFaceGenKeyframeMultiple::Unk_03
// CI hash: 0x431670 ?Unk_03@BSFaceGenKeyframeMultiple@@UEAA_NPEAVBSFaceGenKeyframe@@M_N1@Z
// 0x431880 BSFaceGenKeyframeMultiple::Unk_02
// CI hash: 0x431880 ?Unk_02@BSFaceGenKeyframeMultiple@@UEAA_NPEAVBSFaceGenKeyframe@@0M@Z
// 0x431e10 BSFaceGenKeyframeMultiple::Unk_0A
// CI hash: 0x431e10 ?Unk_0A@BSFaceGenKeyframeMultiple@@UEAA_NMPEAVBSFaceGenKeyframe@@@Z
// 0x4320b0 BSFaceGenKeyframeMultiple::Unk_0F
// CI hash: 0x4320b0 ?Unk_0F@BSFaceGenKeyframeMultiple@@UEAAXI_N@Z
// kFaceGenMemoryContext, kNearlyZero, IsNearlyZero, weight, i, context, from, to, step, difference, EngineHeap, a_memory, FillValues, a_values, time, other, changed, target: GUESS(low)
// CrashLogger has other names for these functions, all of another class, bhkSPCollisionObject; the slots are those of the table of BSFaceGenKeyframeMultiple
// Adapted bodies: none
#include "BSFaceGenKeyframeMultiple_431670.h"

#include <cmath>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// The allocation context the face animation classes switch to.
const std::uint32_t kFaceGenMemoryContext = 0x54;

const float kNearlyZero = 0.001f;

// Whether a value is too close to zero to count.
inline bool IsNearlyZero(float a_value)
{
    if (a_value > 0.0f) {
        return a_value < kNearlyZero;
    }
    return a_value > -kNearlyZero;
}

// Moves the entries towards those of another keyframe and reports whether one changed.
// NOTE: original sets the updated mark again at the end, although SetValue already cleared it if an entry changed.
bool BSFaceGenKeyframeMultiple::Unk_03(BSFaceGenKeyframe* a_other, float a_weight, bool a_copyZero, bool a_copyUnset)
{
    BSFaceGenKeyframeMultiple* other = static_cast<BSFaceGenKeyframeMultiple*>(OnlyMultiple(a_other));
    bool                       changed = false;
    if (!other || other == this || type != other->type || count != other->count) {
        return false;
    }

    const float weight = ClampWeight(a_weight);
    for (std::uint32_t i = 0; i < count; ++i) {
        if (!a_copyZero && IsNearlyZero(other->GetValue(i))) {
            continue;
        }
        if (other->GetValue(i) < kUnsetValue) {
            if (a_weight < 1.0f && GetValue(i) < kUnsetValue) {
                changed |= SetValue(i, (1.0f - weight) * GetValue(i) + other->GetValue(i) * weight);
            } else {
                changed |= SetValue(i, other->GetValue(i));
            }
        } else if (a_copyUnset) {
            changed |= SetValue(i, kUnsetValue);
        }
    }
    if (isUpdated) {
        isUpdated = !changed;
    }
    return changed;
}

// Fills the entries with a blend of two keyframes; an entry only one of them has is taken from that one.
// NOTE: original reports only whether the last entry it set changed; Unk_03 above collects all of them.
// It also tests both keyframes again before the blend, and sets the updated mark again at the end.
bool BSFaceGenKeyframeMultiple::Unk_02(BSFaceGenKeyframe* a_from, BSFaceGenKeyframe* a_to, float a_weight)
{
    AutoMemContext context(kFaceGenMemoryContext);

    BSFaceGenKeyframeMultiple* from = static_cast<BSFaceGenKeyframeMultiple*>(OnlyMultiple(a_from));
    BSFaceGenKeyframeMultiple* to = static_cast<BSFaceGenKeyframeMultiple*>(OnlyMultiple(a_to));
    bool                       changed = false;
    if (!from || !to || from == to || from->type != to->type) {
        return false;
    }

    const float weight = ClampWeight(a_weight);
    if (from->type != type) {
        type = from->type;
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        if (weight == 0.0f || !to->Unk_0E(i)) {
            if (from->Unk_0E(i)) {
                changed = SetValue(i, from->GetValue(i));
            }
        } else if (weight == 1.0f || !from->Unk_0E(i)) {
            if (to->Unk_0E(i)) {
                changed = SetValue(i, to->GetValue(i));
            }
        } else if (from->Unk_0E(i) && to->Unk_0E(i)) {
            changed = SetValue(i, (1.0f - weight) * from->GetValue(i) + to->GetValue(i) * weight);
        }
    }
    isUpdated = isUpdated && !changed;
    return changed;
}

// Moves the entries towards a target keyframe. The speed grows with a value the target reports (a guess: its largest entry).
// NOTE: original sets the updated mark again at the end; SetValue already cleared it if an entry changed, so it is always clear here.
bool BSFaceGenKeyframeMultiple::Unk_0A(float a_time, BSFaceGenKeyframe* a_target)
{
    BSFaceGenKeyframeMultiple* target = static_cast<BSFaceGenKeyframeMultiple*>(OnlyMultiple(a_target));
    bool                       changed = false;
    if (a_time > 0.0f && target && target->type == type && target->count == count && Unk_07(target)) {
        const float step = (a_target->Unk_08() * BSFaceGenAnimationData::Function423e00() + BSFaceGenAnimationData::Function423de0()) * a_time;
        for (std::uint32_t i = 0; i < count; ++i) {
            if (!Unk_0E(i)) {
                continue;
            }
            const float difference = target->GetValue(i) - GetValue(i);
            if (std::fabs(difference) < step) {
                changed |= SetValue(i, target->GetValue(i));
            } else if (difference < 0.0f) {
                changed |= SetValue(i, GetValue(i) - step);
            } else if (difference > 0.0f) {
                changed |= SetValue(i, GetValue(i) + step);
            }
        }
        if (isUpdated) {
            isUpdated = changed;
        }
        return true;
    }
    return false;
}

// Storage of plain values from the engine's heap.
struct EngineHeap
{
};

inline void* operator new[](std::size_t a_size, EngineHeap)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void operator delete[](void* a_memory, EngineHeap)
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

// Clears every value to zero, or to the mark of an unset entry.
inline void FillValues(float* a_values, std::uint32_t a_count, bool a_zero)
{
    if (a_values && a_count) {
        if (a_zero) {
            std::memset(a_values, 0, a_count * sizeof(float));
        } else {
            for (std::uint32_t i = 0; i < a_count; ++i) {
                a_values[i] = kUnsetValue;
            }
        }
    }
}

// Sets the number of entries and clears them.
void BSFaceGenKeyframeMultiple::Unk_0F(std::uint32_t a_count, bool a_zero)
{
    AutoMemContext context(kFaceGenMemoryContext);
    if (a_count != count) {
        if (values) {
            operator delete[](values, EngineHeap{});
            values = nullptr;
        }
        count = a_count;
        if (a_count) {
            values = new (EngineHeap{}) float[a_count];
            FillValues(values, count, a_zero);
        }
    } else if (!isUpdated && count) {
        FillValues(values, count, a_zero);
    }
    const float time = timer;
    isUpdated = time == 0.0f && a_zero;
}
