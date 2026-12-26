// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; solved units of this project).
// Code origin: drafted from the pinned image listing and the cited sibling body; BSTSmartPointer::operator= follows the solved BSTempEffectGeometryDecal_4adbf0.cpp; names are labelled in the header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectgeometrydecal.cpp:489
// 0x4acb00 BSTempEffectGeometryDecal::Initialize
// Adapted bodies: BSTempEffectGeometryDecal::Initialize shares its opening tests and its last step with the cited sibling; the queued part is from the listing.
#include "BSTempEffectGeometryDecal_4acb00.h"

namespace
{
    constexpr std::uint32_t kDecalContext = 0x3D;  // memory context of the decal code
}

// Builds the decal for a skinned target, in the background when that is switched on and no task is waiting yet.
// NOTE: original, the attached geometry is read without a null check.
void BSTempEffectGeometryDecal::Initialize()
{
    if (!attachedGeometry->skinInstance) {
        return;
    }
    AutoMemContext context(kDecalContext);
    if (!initialized && attachedGeometryParent->_refCount > 1 && attachedGeometry->_refCount > 1) {
        if (g_bBackgroundInitializeGeometryDecals.data.b && !queuedDecal) {
            queuedDecal = new QueuedTempEffect(this, 0);
            queuedDecal->Unk09();
            return;
        }
        Function4ab410();
    }
    initialized = true;
    if (!queuedDecal) {
        attachedGeometryParent = nullptr;
    }
}
