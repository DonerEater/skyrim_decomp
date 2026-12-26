// Source exposure: mixed (the pinned image listing; through hkReferencedObject_b45aa0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba54f0 MaterialGroups::SetMaterial
// CI hash: 0xba54f0 ?SetMaterial@MaterialGroups@@QEAAXHHPEAVhkReferencedObject@@@Z
// Adapted bodies: none
#include "MaterialGroups_ba54f0.h"

// Changes one slot of every body in a group.
void MaterialGroups::SetMaterial(std::int32_t a_group, std::int32_t a_slot, hkReferencedObject* a_material)
{
    GroupRange& group = groups[a_group];
    for (std::int32_t i = 0; i < group.count; i++) {
        BodyRef& ref = bodies[group.start + i];
        Body*    body = ref.body;
        if (body->parts[ref.index].materials[a_slot]) {
            body->parts[ref.index].materials[a_slot]->RemoveReference();
        }
        body->parts[ref.index].materials[a_slot] = a_material;
        if (a_material) {
            a_material->AddReference();
        }
    }
}
