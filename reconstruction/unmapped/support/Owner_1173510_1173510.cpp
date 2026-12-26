// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1173510 Owner_1173510::Function1173510
#include "Owner_1173510_1173510.h"

// Creates an image resource from raw pixel data and binds it into a Scaleform output texture object.
OutPtr_1173510<OutBase_1173510> Owner_1173510::Function1173510(void* a_arg3, std::uint32_t a_width, std::uint32_t a_height)
{
    TexData_1173510* texData = g_renderer_3331f40.CreateTexture(a_width, a_height, a_arg3, 0, 0x1C, false);
    TexFactoryPtr_1173510 factory((*g_mgr_369b060->sub10)->factory18);
    OutPtr_1173510<OutObj_1173510> result(factory.ptr->Create());
    TexRes_1173510* texRes = g_renderer_3331f40.ConvertTexture(texData);
    result.ptr->Slot0C(texRes, 0);
    texRes->Slot02();
    if (texData != nullptr) {
        delete texData;
    }
    return result;
}
