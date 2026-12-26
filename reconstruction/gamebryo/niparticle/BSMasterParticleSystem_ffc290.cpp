// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xffc290 BSMasterParticleSystem_ffc290::CollectObjects
// Adapted bodies: none.
#include "BSMasterParticleSystem_ffc290.h"

// Add the object to the list when it is of the collected kind, then walk a node's children until one stops the walk.
std::int32_t BSMasterParticleSystem_ffc290::CollectObjects(SceneObject_ffc290* a_object, Collector_ffc290& a_collector)
{
    std::int32_t result = 0;
    if (a_object) {
        if (a_object->AsMatch()) {
            a_collector.objects->Push(a_object);
        }
        SceneNode_ffc290* node = a_object->AsNode();
        if (node) {
            std::uint32_t count = node->children.GetSize();
            for (std::uint32_t i = 0; i < count && result != 1; ++i) {
                result = CollectObjects(node->children.GetAt(i), a_collector);
            }
        }
    }
    return result;
}
