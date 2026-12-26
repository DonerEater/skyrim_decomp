// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc2b500 ExportNativeWorld_c2b500
// Adapted bodies: none
#include "DataWorldNative_c2b500.h"

// Wraps an object in a temporary native data world and exports it through the visitor.
std::int32_t ExportNativeWorld_c2b500(void* a_obj, const void* a_klass, void* a_writer, void* a_context, std::uint32_t a_flags)
{
    DataWorldNative_c2b500 world(((a_flags >> 1) & 1U) != 0);
    world.SetContents(a_obj, a_klass);
    WorldVisitor_c2b500 visitor(a_context, &world);
    return ConvertWorld_c2b500(world.GetTopLevelObject(), a_writer, &visitor, &a_flags);
}
