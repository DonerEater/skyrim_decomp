// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xff3d10 Functionff3d10
// Adapted bodies: none.
#include "FreeFunction_ff3d10.h"

// Rebuilds or creates the scatter-table extra data on the target node.
void Functionff3d10(Node_ff3d10* self)
{
    if (self == nullptr) {
        return;
    }

    ExtraMap_ff3d10* extra = self->FindExtraData_eeae90(&g_key_ff3d10);
    if (extra != nullptr) {
        if (extra->map18.entries28 != nullptr) {
            std::uint32_t i = extra->map18.cap0C;
            Entry_ff3d10* cur = extra->map18.entries28;
            while (i != 0u) {
                --i;
                if (cur->next10 != nullptr) {
                    cur->Destroy_f00b30(&cur->val08);
                    cur->next10 = nullptr;
                    cur->ReleaseKey_eb1100();
                }
                ++cur;
            }
        } else {
            extra->map18.cap0C = 0u;
        }
        extra->map18.free10 = extra->map18.cap0C;
        extra->map18.unk14 = extra->map18.cap0C;

        Map_ff3d10* mapPtr = &extra->map18;
        self->Populate_ff3ea0(&mapPtr);
    } else {
        ExtraMap_ff3d10* created = new ExtraMap_ff3d10(self);
        self->AddExtraData_eeac90(&g_key_ff3d10, created);
    }
}
