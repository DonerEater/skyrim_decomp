// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5c7720 Function5c7720
// CI hash: 0x5c7720 ?Function5c7720@@YA_NPEAVObject5c7720@@PEAX1PEAH@Z
// 0x5e63e0 Function5e63e0
// CI hash: 0x5e63e0 ?Function5e63e0@@YA_NPEAVObject5c7720@@PEAX1PEAH@Z
// Adapted bodies: none
#include "FreeFunction_5c7720.h"

// Returns true when the object's number is not zero, or when its target is the one that g_unk31df300 points to while the state's number is
// zero. Otherwise returns false, and if there is a target, a_result gets a number that is made on the first use.
bool Function5c7720(Object5c7720* a_object, void*, void*, std::int32_t* a_result)
{
    bool waits = false;
    if (a_object) {
        waits = a_object->unk40 != 0.0f;
        if (!waits) {
            Target5c7720* const target = a_object->GetTarget();
            if (target) {
                waits = target == g_unk31df300 && g_unk3230778->unk8D0 == 0;
                if (!waits) {
                    if (g_unk20b48e8 == -1) {
                        g_unk20b48e8 = Callee153890(&Callee5c79c0);
                    }
                    *a_result = g_unk20b48e8;
                }
            }
        }
    }
    return waits;
}

// Returns true when the object's number is not zero, or when its target is the one that g_unk31df300 points to while the state's number is
// zero. Otherwise returns false, and if there is a target, a_result gets a number that is made on the first use.
bool Function5e63e0(Object5c7720* a_object, void*, void*, std::int32_t* a_result)
{
    bool waits = false;
    if (a_object) {
        waits = a_object->unk40 != 0.0f;
        if (!waits) {
            Target5c7720* const target = a_object->GetTarget();
            if (target) {
                waits = target == g_unk31df300 && g_unk3230778->unk8D0 == 0;
                if (!waits) {
                    if (g_unk20b49e8 == -1) {
                        g_unk20b49e8 = Callee153890(&Callee5e69c0);
                    }
                    *a_result = g_unk20b49e8;
                }
            }
        }
    }
    return waits;
}
