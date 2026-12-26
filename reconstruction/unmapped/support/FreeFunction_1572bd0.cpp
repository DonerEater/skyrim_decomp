// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the call has the form of the merged FreeFunction_1572c60.
// SPDX-License-Identifier: CC0-1.0
// 0x1572bd0 Function1572bd0
// CI hash: 0x1572bd0 ?Function1572bd0@@YAXPEAXPEBUPoint1572bd0@@1M00@Z
// Adapted bodies: none.
#include "FreeFunction_1572bd0.h"

// Makes an arrow that points from the start to the end and places it at the start.
void Function1572bd0(void* a_context, const Point1572bd0* a_start, const Point1572bd0* a_end, float a_scale, void* a_arg5, void* a_arg6)
{
    BSArrowConstructor arrow(a_scale, *a_end - *a_start);
    Function1572e80(a_context, &arrow, a_start, a_arg5, a_arg6);
}
