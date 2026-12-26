// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through the headers QueryRequest13560f0.h, UrlText_13e5980.h and OptionalValue_132f420.h, which state their own sources).
// Code origin: the shape of the function follows PathRequest143f230 in unmapped/support/PathRequest143f230.h and .cpp of pull request 4713 at 492003c5b8 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x143bd60 UrlText_13e5980::Append143bd60
// CI hash: 0x143bd60 ?Append143bd60@UrlText_13e5980@@QEAAXPEBUValue143bd60@@@Z
// Adapted bodies: AddIds143bd60, after PathRequest143f230::MakePath of pull request 4713 at 492003c5b8 (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "Value143bd60.h"

// Adds the two numbers of a_value and then the rest of it.
void UrlText_13e5980::Append143bd60(const Value143bd60* a_value)
{
    AddIds143bd60(this, a_value);
    AppendRest143bb80(this, a_value);
}
