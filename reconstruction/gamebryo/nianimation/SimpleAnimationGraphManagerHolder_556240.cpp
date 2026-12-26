// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x556240 SimpleAnimationGraphManagerHolder_556240::~SimpleAnimationGraphManagerHolder_556240
// Adapted bodies: none.
#include "SimpleAnimationGraphManagerHolder_556240.h"

// Finish any pending task, wait until it reports done, then drop both references.
SimpleAnimationGraphManagerHolder_556240::~SimpleAnimationGraphManagerHolder_556240()
{
    if (unk10.ptr) {
        if (unk10.ptr->unk2C8 != 3) {
            unk10.ptr->Function554b40();
        }
        if (unk10.ptr->unk2C8 != 4) {
            // Yield at first, then back off to short sleeps.
            std::uint32_t spins = 0;
            while (unk10.ptr->unk2C8 != 3) {
                if (spins < 10000) {
                    ++spins;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
            }
        }
    }
    unk10.Reset();
    unk08.Reset();
}
