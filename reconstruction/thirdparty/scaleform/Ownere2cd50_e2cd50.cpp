// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xe2cd50 Ownere2cd50::Functione2cd50
// Adapted bodies: none
#include "Ownere2cd50_e2cd50.h"

// Returns two thirds of the size the object holds, or of 48 when there is no such object.
float Ownere2cd50::Functione2cd50() const
{
    Confige2cd50 settings;
    if (resource) {
        settings = resource->GetConfig();
    }
    return static_cast<float>(settings.nominalSize) * (2.0f / 3.0f);
}
