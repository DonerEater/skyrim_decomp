// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b00c0 TESActorBase_3b00c0::GetActorValue
// Adapted bodies: none.
#include "TESActorBase_3b00c0.h"

// Answers the actor values a base form stores itself: the AI attributes and the stat offsets.
float TESActorBase_3b00c0::GetActorValue(std::int32_t a_value)
{
    std::int32_t result = 0;
    switch (a_value) {
    case 24:
        result = healthOffset;
        break;
    case 26:
        result = staminaOffset;
        break;
    case 25:
        result = magickaOffset;
        break;
    case 0:
        result = Attribute_1de960();
        break;
    case 5:
        result = Attribute_1de9a0();
        break;
    case 1:
        result = Attribute_1dead0();
        break;
    case 2:
        result = Attribute_1deb20();
        break;
    case 3:
        result = (aiFlags >> kMoralityShift) & kMoralityMask;
        break;
    case 4:
        result = Attribute_1debb0();
        break;
    case 30:
        result = speedMult;
        break;
    default:
        break;
    }
    return static_cast<float>(result);
}
