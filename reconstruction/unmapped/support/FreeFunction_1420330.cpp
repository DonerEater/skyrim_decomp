// Source exposure: mixed (the pinned image listing; type names of the image and of CrashLogger's PDB, through unmapped/support/FixedString_1349f30.h, unmapped/support/FixedString_141d140.h and unmapped/support/FixedVectorOf_12a1a60.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the text and the vector are those of the included headers.
// 0x1420330 Function1420330
// CI hash: 0x1420330 ?Function1420330@@YA?AV?$FixedVectorOf@UHeaderView1420330@@$06@@AEBUHeaders1420330@@@Z
// Adapted bodies: none.
#include "FreeFunction_1420330.h"

// Returns a view of every header in a_headers, in the same order.
HeaderViews1420330 Function1420330(const Headers1420330& a_headers)
{
    HeaderViews1420330 result;
    result.Append(a_headers.begin(), a_headers.end());
    return result;
}
