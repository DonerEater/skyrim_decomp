// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x33cdf0 GetNumericPackageData
// CI hash: 0x33cdf0 ?GetNumericPackageData@@YA_NPEAX00PEAN@Z
// Adapted bodies: none
#include "FreeFunction_33cdf0.h"

// Reads the numeric value of the current package data.
bool GetNumericPackageData(void*, void*, void*, double* result)
{
    *result = 0.0;
    Holder33cdf0* holder = Function33cdf0_tls_0x640;
    if (holder != nullptr) {
        Node33cdf0* node = Function44bcd0(holder);
        if (node != nullptr) {
            void* kind = node->SlotB()->kind;
            if (kind == g_kind_31e91a8) {
                *result = static_cast<double>(static_cast<float>(node->intValue));
            } else if (kind == g_kind_31e9198) {
                *result = static_cast<double>(node->floatValue);
            } else if (kind == g_kind_31e91a0) {
                *result = TestBit33cdf0(node->flags, 1) ? 1.0 : 0.0;
            }
        }
    }
    if (Function33cdf0_tls_0x600) {
        g_sink31dfb70->Print(k_fmt1838ee8, *result);
    }
    return true;
}
