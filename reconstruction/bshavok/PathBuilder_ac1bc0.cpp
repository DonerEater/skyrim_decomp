// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac1bc0 PathBuilder_ac1bc0::BuildPath
// Adapted bodies: none
#include "PathBuilder_ac1bc0.h"

// Collects the ancestor chain between root and target and joins edge names with dots.
void PathBuilder_ac1bc0::BuildPath(void* a_root, void* a_target, void* a_outStringBuf)
{
    PathArray_ac1bc0 path;
    CollectPath_ac1bc0(a_root, a_target, &path);
    ClearString_ac1bc0(a_outStringBuf);

    for (std::int32_t i = 0; i < path.size - 1; ++i) {
        void* const parent = path.data[i];
        void* const child = path.data[i + 1];
        if (i > 0) {
            AppendString_ac1bc0(a_outStringBuf, g_dot_ac1bc0, -1);
        }
        const char* const name = LookupName_ac1bc0(this, parent, child);
        if (name != nullptr) {
            AppendString_ac1bc0(a_outStringBuf, name, -1);
        } else {
            AppendString_ac1bc0(a_outStringBuf, g_hash_ac1bc0, -1);
        }
    }
}
