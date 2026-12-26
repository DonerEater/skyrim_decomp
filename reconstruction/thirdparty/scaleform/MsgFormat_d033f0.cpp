// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation, by way of MsgFormat_e57110.h; the Fallout 3 and New Vegas ones, for one resemblance only).
// Code origin: the function follows the merged MsgFormat::FormatNumber of 0xe57110 and so the sibling cited there; sizes and callees come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142050000_2_o2.cpp:309
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142081630.cpp:14 resembles operatornew, the operator new for the pool (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_o2.cpp:36282 resembles operatornew, the operator new for the pool (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysupdatetask_noehsc_variant.cpp:112 resembles operatornew, the operator new for the pool (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd033f0 MsgFormat_d033f0::FormatValue<DoubleFormatterd033f0, float>
// CI hash: 0xd033f0 ??$FormatValue@VDoubleFormatterd033f0@@M@MsgFormat_d033f0@@QEAAXAEBM@Z
// 0xe16400 MsgFormat_d033f0::FormatValue<NumberTextd6fef0, std::uint16_t>
// 0xe37d90 MsgFormat_d033f0::FormatValue<BoolFormattere37d90, bool>
// Adapted bodies: FormatValue follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "MsgFormat_d033f0.h"

// The formatters live in the memory pool of the message until it is done.
template <class Formatter, class T>
void MsgFormat_d033f0::FormatValue(const T& a_value)
{
    while (NextFormatter()) {
        Bind(new (MemPool) Formatter(this, a_value), true);
    }
    ++DataSize;
}

template void MsgFormat_d033f0::FormatValue<DoubleFormatterd033f0, float>(const float&);
template void MsgFormat_d033f0::FormatValue<NumberTextd6fef0, std::uint16_t>(const std::uint16_t&);
template void MsgFormat_d033f0::FormatValue<BoolFormattere37d90, bool>(const bool&);
