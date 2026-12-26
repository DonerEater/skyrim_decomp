// Source exposure: mixed (community declarations through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd5b6a0 GASMovieClipObject_d5b6a0::HasButtonHandlers
// CI hash: 0xd5b6a0 ?HasButtonHandlers@GASMovieClipObject_d5b6a0@@QEBA_NXZ
// Adapted bodies: none
#include "GASMovieClipObject_d5b6a0.h"

// Tells whether this object or a movie clip in its prototype chain has handlers for button events.
bool GASMovieClipObject_d5b6a0::HasButtonHandlers() const
{
    if (buttonEvents != 0 || hasButtonEvent) {
        return true;
    }
    for (const GASObject* proto = __proto__; proto; proto = proto->__proto__) {
        // The type is always asked of the first prototype, not of the one the loop has reached.
        if (__proto__->GetObjectType() == kObject_MovieClip) {
            return static_cast<const GASMovieClipObject_d5b6a0*>(proto)->HasButtonHandlers();
        }
    }
    return false;
}
