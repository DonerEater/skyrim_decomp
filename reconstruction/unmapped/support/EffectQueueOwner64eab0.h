// Source exposure: mixed (this project's unit for 0x785240; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// QueuedEffect64eab0, EffectList64eab0, EffectQueue64eab0, EffectQueueOwner64eab0: GUESS(low) STANDIN
// ReleaseEffects, effect, data, count, size, left, capacity, unk0C, lock, unk08, effects, Clear, unk00, queue: GUESS(low)
// NiPointer, NiRefObject, SpinLock6437f0, Lock, Unlock: from the included headers, labelled there
#pragma once

#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim_shared/world/SpinLock6437f0.h"

#include <cstdint>

// An object that is only counted here.
class QueuedEffect64eab0 : public NiRefObject
{
};

// A list of counted objects.
struct EffectList64eab0
{
    // Lets go of every object and keeps the storage.
    void ReleaseEffects()
    {
        NiPointer<QueuedEffect64eab0>* effect = data;
        if (effect) {
            const std::uint32_t count = size;
            if (count) {
                std::size_t left = count;
                do {
                    effect->~NiPointer();
                    ++effect;
                } while (--left);
            }
            size = 0;
        }
    }

    NiPointer<QueuedEffect64eab0>* data;      // 00
    std::uint32_t                  capacity;  // 08
    std::uint32_t                  unk0C;     // 0C
    std::uint32_t                  size;      // 10
};

struct EffectQueue64eab0
{
    SpinLock6437f0   lock;       // 00
    std::uint64_t    unk08[15];  // 08
    EffectList64eab0 effects;    // 80
};

class EffectQueueOwner64eab0
{
public:
    void Clear();  // compared: 0x64eab0

    std::uint64_t      unk00;  // 00
    std::uint64_t      unk08;  // 08
    EffectQueue64eab0* queue;  // 10
};
