// Source exposure: mixed (this project's unit for 0x17c03e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x14cc9e0 ReleaseBlock14cc9e0<Block14cc9e0>
// 0x630200 ReleaseBlock14cc9e0<Block630200>
// CI hash: 0x14cc9e0 ??$ReleaseBlock14cc9e0@UBlock14cc9e0@@@@YAXPEAUBlock14cc9e0@@@Z
// CI hash: 0x630200 ??$ReleaseBlock14cc9e0@UBlock630200@@@@YAXPEAUBlock630200@@@Z
#include "Block14cc9e0.h"

#include <intrin.h>

// The block goes with its last owner.
template <class Block>
void ReleaseBlock14cc9e0(Block* a_block)
{
    // The interlocked decrement makes the last owner unique across threads.
    if (a_block && _InterlockedDecrement(&a_block->references) == 0) {
        delete a_block;
    }
}

template void ReleaseBlock14cc9e0<Block14cc9e0>(Block14cc9e0*);
template void ReleaseBlock14cc9e0<Block630200>(Block630200*);
