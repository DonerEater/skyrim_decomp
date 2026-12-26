// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through NiStream_19e930.h, NiInterpolator.h and NiKeyBasedInterpolator.h, community declarations; through NiFloatKey_f6eb80.h, community declarations, CrashLogger PDB names, sibling sources and symbol-file names; through NiStreamValue.h, community declarations and CrashLogger PDB names; through NiPointer.h, community declarations and sibling sources)
// Code origin: original; written from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiColorData::GetAnim, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiColorData.cpp:21, MIT; NiColorData::IncRefCount and NiColorData::DecRefCount, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp, MIT.
// NiColorInterpolator, NiColorInterpolator::Collapse, NiColorData, colorValue, colorData, lastIndex, numKeys, keys, type, keySize: CRASHLOGGER_PDB(59818@2026.10.24)
// kLinear, kStep, NiColorData::KeyAt, NiColorData::SameColor, a_keys, a_index, a_keySize, a_left, a_right, g_unsetColor20cf2d0, collapse, i, value: GUESS(low); the name of the constant is the one gamebryo/nimain/NiQuatTransform.h uses
// NiColorData::IncRefCount, ::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there in NiRefObject
// NiColorData::GetAnim, a_numKeys, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiFloatKey_f6eb80.h"
#include "gamebryo/nianimation/NiKeyBasedInterpolator.h"
#include "unmapped/support/NiPointer.h"

// The colour of a pose that is not set: every channel is -FLT_MAX.
extern const NiColorA g_unsetColor20cf2d0;

// Colour keys of one interpolation type. keySize is the distance between two keys.
class NiColorData : public NiObject
{
public:
    // The two steps of the reference count that every engine object has; the shared NiRefObject declares only the count.
    void IncRefCount()
    {
        // volatile: the interlocked intrinsic takes a volatile pointer; objects are shared between threads
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    void DecRefCount()
    {
        // volatile: the interlocked intrinsic takes a volatile pointer; objects are shared between threads
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    // The two types in which a run of equal keys holds one value.
    static constexpr std::uint32_t kLinear = 1;
    static constexpr std::uint32_t kStep = 5;

    // Hands out the key array with the number, the type and the size of its keys.
    NiColorKey* GetAnim(std::uint32_t& a_numKeys, std::uint32_t& a_type, std::uint8_t& a_keySize) const
    {
        a_numKeys = numKeys;
        a_type = type;
        a_keySize = keySize;
        return keys;
    }

    static const NiColorKey* KeyAt(const NiColorKey* a_keys, std::uint32_t a_index, std::uint8_t a_keySize)
    {
        return reinterpret_cast<const NiColorKey*>(reinterpret_cast<const std::uint8_t*>(a_keys) + a_index * a_keySize);
    }

    static bool SameColor(const NiColorA& a_left, const NiColorA& a_right)
    {
        return a_left.red == a_right.red && a_left.green == a_right.green && a_left.blue == a_right.blue &&
               a_left.alpha == a_right.alpha;
    }

    std::uint32_t numKeys;  // 10
    NiColorKey*   keys;     // 18
    std::uint32_t type;     // 20
    std::uint8_t  keySize;  // 24
};
static_assert(sizeof(NiColorData) == 0x28, "NiColorData size");

class NiColorInterpolator : public NiKeyBasedInterpolator
{
public:
    void Collapse() override;  // 31

    NiColorA               colorValue;  // 18
    NiPointer<NiColorData> colorData;   // 28
    std::uint32_t          lastIndex;   // 30
};
static_assert(offsetof(NiColorInterpolator, colorData) == 0x28, "NiColorInterpolator::colorData offset");
static_assert(sizeof(NiColorInterpolator) == 0x38, "NiColorInterpolator size");
