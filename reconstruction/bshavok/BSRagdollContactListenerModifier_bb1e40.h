// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSRagdollContactListenerModifier: EXE_RTTI
// unk58, unk60, unk68, unk70, unk78: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpTriggerVolume_ba38d0.h"

class BSRagdollContactListenerModifier : public hkbModifier, public hkpContactListener
{
public:
    ~BSRagdollContactListenerModifier() override;

    std::uint64_t                unk58;  // 58
    hkRefPtr<hkReferencedObject> unk60;  // 60
    hkRefPtr<hkReferencedObject> unk68;  // 68
    std::uint64_t                unk70;  // 70
    hkArray<void*>               unk78;  // 78
};
static_assert(sizeof(BSRagdollContactListenerModifier) == 0x88, "BSRagdollContactListenerModifier size");
