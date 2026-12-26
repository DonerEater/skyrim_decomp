// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe53010 Functione53010
// Adapted bodies: none
#include "FreeFunction_e53010.h"

// Projects (x, y) relative to owner10's origin, updates stored coordinates, and dispatches hit notifications when active.
void Functione53010(Obj_e53010* self, float x, float y)
{
    if (!TestBit_e53010(self->flags88, 5)) {
        return;
    }

    const Point_e53010* const origin = self->owner10->GetOrigin_e4df10();
    const float dx = static_cast<float>(Round_15a9a6e(static_cast<double>(x - origin->x)));
    const float dy = static_cast<float>(Round_15a9a6e(static_cast<double>(y - origin->y)));
    self->posX6C = dx;
    self->posY70 = dy;

    const std::int64_t idx = self->owner10->HitTest_e4cd90(dx, dy);
    if (idx != -1) {
        self->OnHit_e536d0(idx, TestBit_e53010(self->flags88, 1));
        if (TestBit_e53010(self->flags88, 1)) {
            self->owner10->Notify_e4fe30(self->owner10->field38, idx);
        }
    }
}
