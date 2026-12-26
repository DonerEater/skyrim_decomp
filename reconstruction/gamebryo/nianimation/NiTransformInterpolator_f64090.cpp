// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf64090 NiTransformInterpolator::GetActiveTimeRange
// CI hash: 0xf64090 ?GetActiveTimeRange@NiTransformInterpolator@@UEBAXAEAM0@Z
// ExtendTimeRange, a_keys, a_count, a_stride, a_begin, a_end, first, lastOffset, last, GetTranslationKeys, GetRotationKeys, a_type, GetScaleKeys, hasKeys, count, stride, type, euler, i, axisCount, a_data: GUESS(low)
// Adapted bodies: none
#include "NiTransformInterpolator_f64090.h"

#include <cfloat>

namespace
{
// Extends a time range so that it holds the first and the last of the given keys.
inline void ExtendTimeRange(const void* a_keys, std::uint32_t a_count, std::uint8_t a_stride, float& a_begin, float& a_end)
{
    const float first = static_cast<const KeyHeader*>(a_keys)->time;
    if (first < a_begin) {
        a_begin = first;
    }
    const std::uint32_t lastOffset = (a_count - 1) * a_stride;
    const float last = reinterpret_cast<const KeyHeader*>(static_cast<const std::uint8_t*>(a_keys) + lastOffset)->time;
    if (last > a_end) {
        a_end = last;
    }
}

// Each of these reads one channel of the data; without data the channel has no keys.
inline const void* GetTranslationKeys(const NiTransformData* a_data, std::uint32_t& a_count, std::uint8_t& a_stride)
{
    if (a_data) {
        a_count = a_data->translationCount;
        a_stride = a_data->translationStride;
        return a_data->translationKeys;
    }
    a_count = 0;
    a_stride = 0;
    return nullptr;
}

// The rotation channel also has a key type.
inline const void* GetRotationKeys(const NiTransformData* a_data, std::uint32_t& a_count, KeyType& a_type, std::uint8_t& a_stride)
{
    if (a_data) {
        a_count = a_data->rotationCount;
        a_type = a_data->rotationType;
        a_stride = a_data->rotationStride;
        return a_data->rotationKeys;
    }
    a_count = 0;
    a_type = KeyType::kNoInterp;
    a_stride = 0;
    return nullptr;
}

// The scale channel.
inline const void* GetScaleKeys(const NiTransformData* a_data, std::uint32_t& a_count, std::uint8_t& a_stride)
{
    if (a_data) {
        a_count = a_data->scaleCount;
        a_stride = a_data->scaleStride;
        return a_data->scaleKeys;
    }
    a_count = 0;
    a_stride = 0;
    return nullptr;
}
}

// Finds the first and the last key time over all channels; both are zero without keys.
void NiTransformInterpolator::GetActiveTimeRange(float& a_beginKeyTime, float& a_endKeyTime) const
{
    bool hasKeys = false;
    a_beginKeyTime = FLT_MAX;
    a_endKeyTime = -FLT_MAX;

    std::uint32_t count;
    std::uint8_t stride;
    const void* keys = GetTranslationKeys(data, count, stride);
    if (count) {
        ExtendTimeRange(keys, count, stride, a_beginKeyTime, a_endKeyTime);
        hasKeys = true;
    }

    KeyType type;
    keys = GetRotationKeys(data, count, type, stride);
    if (count) {
        if (static_cast<std::int32_t>(type) == EulerRotationKeys::kKeyType) {
            const EulerRotationKeys* euler = static_cast<const EulerRotationKeys*>(keys);
            for (std::uint8_t i = 0; i < EulerRotationKeys::kNumAxes; ++i) {
                const std::uint32_t axisCount = euler->keyCounts[i];
                if (axisCount) {
                    ExtendTimeRange(euler->keys[i], axisCount, euler->keyStrides[i], a_beginKeyTime, a_endKeyTime);
                    hasKeys = true;
                }
            }
        } else {
            ExtendTimeRange(keys, count, stride, a_beginKeyTime, a_endKeyTime);
            hasKeys = true;
        }
    }

    keys = GetScaleKeys(data, count, stride);
    if (count) {
        ExtendTimeRange(keys, count, stride, a_beginKeyTime, a_endKeyTime);
        hasKeys = true;
    }

    if (!hasKeys) {
        a_beginKeyTime = 0.0f;
        a_endKeyTime = 0.0f;
    }
}
