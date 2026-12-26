// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the 2013 map's symbol names; community declarations and the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xccfb00 MovingSounds_ccfb00::Forget
// Adapted bodies: none
#include "MovingSounds_ccfb00.h"

// Stops moving a sound with its node. The node itself is released later, when nothing uses it any more.
void MovingSounds_ccfb00::Forget(std::uint32_t a_soundID)
{
    NiPointer<NiAVObject> node;
    if (table.Remove(a_soundID, node)) {
        QueueNiRefObjectForDeferredRelease(NiPointer<NiRefObject>(node.get()));
        // NOTE: a quirk of the original, the reference is given back here although it ends with the function.
        node = nullptr;
    }
}
