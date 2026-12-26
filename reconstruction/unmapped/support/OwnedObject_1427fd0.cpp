// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. Stamped as a twin of matched 0x14281c0 (unmapped/support/OwnedObject_14281c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none.
// 0x1427fd0 OwnedObject_1427fd0::OwnedObject_1427fd0
// CI hash: 0x1427fd0 ??0OwnedObject_1427fd0@@QEAA@$$QEAV0@@Z
#include "OwnedObject_1427fd0.h"

// Takes the object over; a_other is left with nothing to release.
OwnedObject_1427fd0::OwnedObject_1427fd0(OwnedObject_1427fd0&& a_other) :
    object(a_other.object),
    release(a_other.release)
{
    a_other.release = nullptr;
    a_other.Reset();
}
