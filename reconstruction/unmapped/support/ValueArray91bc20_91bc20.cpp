// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x91bc20 ValueArray91bc20::~ValueArray91bc20
// CI hash: 0x91bc20 ??1ValueArray91bc20@@QEAA@XZ
// Adapted bodies: none
#include "ValueArray91bc20_91bc20.h"

// Destroys the values and frees the storage.
ValueArray91bc20::~ValueArray91bc20()
{
    if (data) {
        const std::uint32_t size = count;
        GFxValue*           value = data;
        for (std::uint32_t i = 0; i < size; ++i) {
            value[i].~GFxValue();
        }
        Free();
        count = 0;
    }
}
