// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd6fc90 NumberFormatterd6fc90::NumberFormatterd6fc90
// CI hash: 0xd6fc90 ??0NumberFormatterd6fc90@@QEAA@PEAXN@Z
// Adapted bodies: none.
#include "NumberFormatterd6fc90.h"

// Stores the number and starts with an empty text at the end of the buffer.
NumberFormatterd6fc90::NumberFormatterd6fc90(void* a_parent, double a_value) :
    FormatterBased6fc90(a_parent),
    end(&buffer[sizeof(buffer) - 1]),
    unk30(0),
    value(a_value),
    unk40(0)
{
    *end = 0;
    unk00a = 6;  // the default is 1
}
