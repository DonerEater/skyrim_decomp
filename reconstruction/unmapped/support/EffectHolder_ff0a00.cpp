// Source exposure: mixed (the pinned image listing; through NiPointer.h, QueuedEntryHandle_beaf00.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xff0a00 EffectHolder::dtor
// CI hash: 0xff0a00 ??_GEffectHolder@@QEAAPEAXI@Z
// Adapted bodies: none
#include "EffectHolder_ff0a00.h"

// Deletes the holder.
void EffectHolder::Destroy(EffectHolder* a_holder) { delete a_holder; }  // emission helper, not compared
