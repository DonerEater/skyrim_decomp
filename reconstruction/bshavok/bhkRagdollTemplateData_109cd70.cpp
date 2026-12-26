// Source exposure: mixed (run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; body matches the uncompared destructor in bhkRagdollTemplateData_109e720.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x109cd70 bhkRagdollTemplateData::~bhkRagdollTemplateData
// CI hash: 0x109cd70 ??1bhkRagdollTemplateData@@UEAA@XZ
// kRagdollMemoryContext, context, i, objects: GUESS(low)
// Adapted bodies: none
#include "bhkRagdollTemplateData_109cd70.h"

#include "bscore/AutoMemContext.h"

// The allocation context the ragdoll classes switch to.
const std::uint32_t kRagdollMemoryContext = 0x36;

// Deletes the parts; the members release the rest.
bhkRagdollTemplateData::~bhkRagdollTemplateData()
{
    AutoMemContext context(kRagdollMemoryContext);
    for (std::uint32_t i = 0; i < parts.size; ++i) {
        NiObject** objects = static_cast<NiObject**>(parts.data);
        delete objects[i];
    }
    parts.Clear();
}
