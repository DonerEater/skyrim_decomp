// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11ebc10 NavmeshPortal11ebc10::IsValid
// CI hash: 0x11ebc10 ?IsValid@NavmeshPortal11ebc10@@QEBA_NXZ
// Adapted bodies: none
#include "NavmeshPortal11ebc10.h"

// Whether both the mesh and the triangle are set.
bool NavmeshPortal11ebc10::IsValid() const
{
    bool valid = true;
    if (otherMeshID == 0) {
        valid = false;
    } else if (triangle == kNoTriangle11ebc10) {
        valid = false;
    }
    return valid;
}
