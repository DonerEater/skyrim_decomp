// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1429190 Function1429190
// Adapted bodies: none
#include "FreeFunction_1429190.h"

// Reads a double value by key and maps status codes, verifying type 5 on zero status.
int32_t Function1429190(Outer_1429190* a_self, const char* a_key, double* a_out)
{
    double  fallback = 0.0;
    int32_t status = Function13e66e0(a_self->inner00->ctx00, a_key, a_out ? a_out : &fallback);
    if (status != 0) {
        if (status <= 14) {
            return 1;
        }
        if ((status >= 20 && status <= 28) || status == 32) {
            return 6;
        }
        switch (status) {
        case 30:
            return 2;
        case 31:
            return 4;
        case 33:
            return 3;
        case 34:
            return 5;
        default:
            return 8;
        }
    }
    Node_1429190* node;
    if (Function13e6bd0(a_self->inner00->ctx00, a_key, &node) == 0 && Function142acc0(node) == 5) {
        return 0;
    }
    return 6;
}
