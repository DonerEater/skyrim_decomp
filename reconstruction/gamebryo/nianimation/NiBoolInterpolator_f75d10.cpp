// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI; the public Fallout: New Vegas, Fallout 3 and Fallout 4 siblings, named by the origin check only).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf75d10 NiBoolInterpolator::Collapse
// Adapted bodies: none
#include "NiBoolInterpolator_f75d10.h"

// Collapses constant or empty bool keyframe data into a single posed value.
void NiBoolInterpolator::Collapse()
{
    if (boolData)
    {
        std::uint32_t numKeys = boolData->numKeys;
        std::uint32_t type = boolData->type;
        std::uint8_t keySize = boolData->keySize;
        NiBoolKey* keys = boolData->keys;

        if (numKeys == 0)
        {
            boolData = nullptr;
            boolValue = g_invalidBool;
            return;
        }

        std::uint8_t value = keys->GetKeyAt(0, keySize)->value;
        bool collapse = false;
        if (numKeys == 1)
        {
            collapse = true;
        }
        else if (type == 1 || type == 5)
        {
            collapse = true;
            for (std::uint32_t i = 1; collapse && i < numKeys; ++i)
            {
                if (keys->GetKeyAt(i, keySize)->value != value)
                {
                    collapse = false;
                }
            }
        }

        if (collapse)
        {
            boolData = nullptr;
            boolValue = value;
        }
    }
}
