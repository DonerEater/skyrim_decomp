// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bshavok/LocalPointerArray_1b2b10.h, bshavok/hkVector4.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11133d0 Function11133d0
// CI hash: 0x11133d0 ?Function11133d0@@YAXPEAXPEAUObject_11133d0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141690000_e_o2.cpp:373
// Adapted bodies: Function11133d0, from src/f4staging/f4blk_141690000_e_o2.cpp (0x14169e5f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_11133d0.h"

// Collects vertices from the first argument and passes them on to fill the second; when there are none, clears the two counts.
void Function11133d0(void* apArg1, Object_11133d0* apArg2)
{
    VertexArray_11133d0 verts;
    Function11286c0(apArg1, &verts);
    if (verts.size > 0) {
        StridedVertices_11133d0 strided;
        strided.data = verts.data;
        strided.numVertices = verts.size;
        strided.striding = sizeof(hkVector4);
        Function11132b0(&strided, apArg2);
    } else {
        apArg2->value18 = 0;
        apArg2->value08 = 0;
    }
}
