// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd93d30 Functiond93d30
// Adapted bodies: none
#include "FreeFunction_d93d30.h"

// Populates a display info block from the character's geometry, alpha, and visibility state.
void Functiond93d30(const Character_d93d30* a_self, DisplayInfo_d93d30* a_info)
{
    GeomData_d93d30 geom;
    a_self->GetGeomData(geom, false);

    const double x = geom.x00 / 20.0;
    const double y = geom.y04 / 20.0;
    const double rotation = geom.rotation18;
    const double xScale = geom.xScale08;
    const double yScale = geom.yScale10;
    const double alpha = a_self->alpha50 * 100.0f;
    const bool   visible = a_self->IsVisible();
    a_info->Set(x, y, rotation, xScale, yScale, alpha, visible, geom.z38, geom.xRotation48, geom.yRotation50, geom.zScale40);
}
