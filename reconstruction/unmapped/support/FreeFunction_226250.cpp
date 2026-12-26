// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x226250 Function226250
// CI hash: 0x226250 ?Function226250@@YA_NPEAVNiObject226250@@PEBVProperty226250@@AEAH_N2@Z
// Adapted bodies: none.
#include "FreeFunction_226250.h"

// The shape's property when its type record is one of the two, otherwise null.
inline const Property226250* ShaderPropertyOf(const TriShape226250* a_shape)
{
    if ((a_shape->shaderProperty && a_shape->shaderProperty->GetRTTI() == &g_rtti33d49d8) ||
        (a_shape->shaderProperty && a_shape->shaderProperty->GetRTTI() == &g_rtti33d4a10)) {
        return a_shape->shaderProperty;
    }
    return nullptr;
}

// Walks the tree in pre-order until it meets the geometry carrying a_property, counting in
// a_index the earlier geometry objects whose names pass the two requested filters.
// BUG: original passes a null name to strncmp when only a_onlySecondPrefix is set and the object has none.
bool Function226250(NiObject226250* a_object, const Property226250* a_property, std::int32_t& a_index, bool a_skipFirstPrefix, bool a_onlySecondPrefix)
{
    if (!a_object) {
        return false;
    }

    TriShape226250* const shape = a_object->AsTriShape();
    if (shape) {
        if (ShaderPropertyOf(shape) == a_property) {
            return true;
        }
        if ((!a_skipFirstPrefix || (a_object->name && strncmp(a_object->name, gFirstPrefix226250, kFirstPrefixLength) != 0)) &&
            (!a_onlySecondPrefix || strncmp(a_object->name, gSecondPrefix226250, kSecondPrefixLength) == 0)) {
            ++a_index;
        }
    }

    Node226250* const node = a_object->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->childCount; ++i) {
            NiObject226250* const child = node->children[i];
            const bool found = Function226250(child, a_property, a_index, a_skipFirstPrefix, a_onlySecondPrefix);
            if (found) {
                return found;
            }
        }
    }
    return false;
}
