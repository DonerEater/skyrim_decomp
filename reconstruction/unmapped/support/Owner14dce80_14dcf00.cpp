// Source exposure: mixed (binary-analysis of the pinned image listing; sibling source through the included headers).
// Code origin: original reconstruction from the pinned image listing; the same body as this author's unit for 0x14dce80 with the other two arrays.
// SPDX-License-Identifier: CC0-1.0
// 0x14dcf00 Owner14dce80::SetSecondPairSize
// CI hash: 0x14dcf00 ?SetSecondPairSize@Owner14dce80@@QEAAXI@Z
// Adapted bodies: none.
#include "Owner14dce80_14dcf00.h"

// Gives the last two arrays the same size, with their memory counted under context 0x17.
void Owner14dce80::SetSecondPairSize(std::uint32_t a_size)
{
    AutoMemContext context(0x17);
    array60.SetSize(a_size);
    array80.SetSize(a_size);
}
