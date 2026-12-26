// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1cc840 Reference1cc840::Register
// CI hash: 0x1cc840 ?Register@Reference1cc840@@QEAAXI@Z
// Adapted bodies: none
#include "Reference1cc840_1cc840.h"

// Adds the reference to the data handler's list, if it is not there yet. With kFlag04 the reference also goes to another
// function of the data handler.
void Reference1cc840::Register(std::uint32_t a_arg1)
{
    MemoryContextScope scope(kContext);
    if (!g_dataHandler219ded8->references.Contains(this)) {
        g_dataHandler219ded8->references.Add1d0c40(this, a_arg1, 0, nullptr);
    }
    if (flags & kFlag04) {
        g_dataHandler219ded8->Function1bdb30(this);
    }
}
