// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x106b720 Function106b720
// CI hash: 0x106b720 ?Function106b720@@YAMPEAVNiAVObject@@PEBD@Z
// Adapted bodies: none
#include "FreeFunction_106b720.h"

// Returns the angle around the first axis of the named object, or of the root when there is no such object.
float Function106b720(NiAVObject* a_root, const char* a_name)
{
    float z = 0.0f;
    float y = 0.0f;
    float x = 0.0f;
    if (a_root) {
        NiAVObject* object = nullptr;
        if (a_name) {
            object = a_root->GetObjectByName(BSFixedString(a_name));
        }
        if (!object) {
            object = a_root;
        }
        object->world.ToEulerAnglesXYZ(x, y, z);
    }
    return x;
}
