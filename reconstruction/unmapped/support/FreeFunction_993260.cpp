// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x993260 Function993260
// Adapted bodies: none
#include "FreeFunction_993260.h"

// Updates the menu subobject and invokes either the second script method or OnFallback based on the first method's boolean result.
void Function993260(Menu_993260* menu)
{
    if (!menu->ptr303E8 || !menu->flag303FC) {
        return;
    }

    menu->sub302A0.Vfn10();
    if (menu->value303D0.IsObjectOrArray()) {
        GFxValue_993260 result;
        menu->value303D0.Invoke(g_method1_993260, &result);
        if (result.GetType() == 2u && result.boolVal10) {
            menu->value303D0.Invoke(g_method2_993260);
        } else {
            menu->OnFallback();
        }
    }
}
