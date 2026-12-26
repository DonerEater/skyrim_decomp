// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10792c0 Function10792c0
// Adapted bodies: none.
#include "FreeFunction_10792c0.h"

// Resolves six named bones when enabled, clears cached state fields, and returns whether all bones were found.
bool Function10792c0(Owner_10792c0* a_self)
{
    bool ok = a_self->flag371;
    if (ok) {
        Rig_10792c0* const rig = a_self->holder358->rig18;
        if (rig) {
            a_self->bone2C0 = FindBone_bf2450(rig, g_boneName0_1a82110, 0);
            a_self->bone2C2 = FindBone_bf2450(rig, g_boneName1_1a82128, 0);
            a_self->bone2C4 = FindBone_bf2450(rig, g_boneName2_1a82138, 0);
            a_self->bone2C6 = FindBone_bf2450(rig, g_boneName3_1a82148, 0);
            a_self->bone2C8 = FindBone_bf2450(rig, g_boneName4_1a82160, 0);
            a_self->bone2CA = FindBone_bf2450(rig, g_boneName5_1a82170, 0);

            if (a_self->bone2C0 == 0xFFFF || a_self->bone2C2 == 0xFFFF || a_self->bone2C4 == 0xFFFF) {
                ok = false;
            }
            if (a_self->bone2C6 == 0xFFFF || a_self->bone2C8 == 0xFFFF || a_self->bone2CA == 0xFFFF) {
                ok = false;
            }
        }
    }

    for (std::size_t i = 0; i < 2; ++i) {
        a_self->sides240[i].field00 = 0;
        a_self->sides240[i].field08 = 0;
        a_self->sides240[i].flag30 = false;
    }
    return ok;
}
