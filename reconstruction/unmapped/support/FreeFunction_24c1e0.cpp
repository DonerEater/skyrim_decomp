// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x24c1e0.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x24c1e0 Function24c1e0

#include "FreeFunction_24c1e0.h"

void Function24c1e0(Self_24c1e0* a_self, Form_24c1e0* a_form)
{
    Obj3D_24c1e0* obj3D;
    if (a_form && ((a_form->formType1A == 0x3Eu) ? a_form : nullptr)) {
        obj3D = a_form->Get3D();
    } else {
        obj3D = nullptr;
    }

    if (a_self->angles10 != g_zeroPoint_24c1e0 && obj3D) {
        Matrix3_24c1e0 mat;
        mat.SetEulerAngles(a_self->angles10.x, a_self->angles10.y, a_self->angles10.z);

        auto* const node = obj3D->AsNode();
        if (node && node->count122 > 0u) {
            auto* const child = node->children118[0];
            if (child) {
                child->rot48 = mat;
                UpdateData_24c1e0 data{ 0.0f, 0u };
                child->Update(&data);
            }
        }
    }
}
