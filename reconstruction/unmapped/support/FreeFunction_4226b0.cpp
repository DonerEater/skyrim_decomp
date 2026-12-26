// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4226b0 Function4226b0
// Adapted bodies: none
// Function4226b0, Desc_4226b0, Channel_4226b0, Target_4226b0: GUESS(low) STANDIN
#include "FreeFunction_4226b0.h"

// Writes value to the selected channel array at desc->slotIndex if within range and clears that channel's flag.
void Function4226b0(const Desc_4226b0* desc, Target_4226b0* target, float value) {
    switch (desc->channelKind) {
        case 0u: {
            const std::int32_t idx = desc->slotIndex;
            if (idx < 16) {
                target->ch0.values[static_cast<std::uint32_t>(idx)] = value;
                target->ch0.dirty = 0u;
            }
            break;
        }
        case 1u: {
            const std::int32_t idx = desc->slotIndex;
            if (idx < 17) {
                target->ch1.values[static_cast<std::uint32_t>(idx)] = value;
                target->ch1.dirty = 0u;
            }
            break;
        }
        case 2u: {
            const std::int32_t idx = desc->slotIndex;
            if (idx < 17) {
                target->ch2.values[static_cast<std::uint32_t>(idx)] = value;
                target->ch2.dirty = 0u;
            }
            break;
        }
        default:
            break;
    }
}
