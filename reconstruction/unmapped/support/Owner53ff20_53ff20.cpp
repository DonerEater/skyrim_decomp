// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_0_o2.cpp:387
// Adapted bodies: Owner53ff20::Function53ff20, from src/f4staging/f4blk_141610000_0_o2.cpp (0x1416106a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Owner53ff20_53ff20.h.
// 0x53ff20 Owner53ff20::Function53ff20
// CI hash: 0x53ff20 ?Function53ff20@Owner53ff20@@QEBA_NAEB_KAEAM@Z
#include "Owner53ff20_53ff20.h"

// Copies the value of the first p whose key matches into a_out; true when one matched.
bool Owner53ff20::Function53ff20(const std::uint64_t& a_key, float& a_out) const
{
    bool found = false;
    const Entry53ff20* p = unk08;
    const Entry53ff20* end = p + unk06;

    while (p != end && !found) {
        if (p->key == a_key) {
            a_out = p->value;
            found = true;
        }
        ++p;
    }

    return found;
}
