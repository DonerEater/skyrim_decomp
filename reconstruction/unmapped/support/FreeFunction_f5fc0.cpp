// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf5fc0 g_table_f5fc0 (initialiser)
// CI hash: 0xf5fc0 ??__Eg_table_f5fc0@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_f5fc0.h"

// Initializes the six static ID-to-string table entries at startup and registers teardown via atexit.
static Entry_f5fc0 g_table_f5fc0[6] = {
    { 0, g_text0_f5fc0 },
    { 1, g_text1_f5fc0 },
    { 2, g_text2_f5fc0 },
    { 3, g_text3_f5fc0 },
    { 5, g_text4_f5fc0 },
    { 6, g_text5_f5fc0 },
};
