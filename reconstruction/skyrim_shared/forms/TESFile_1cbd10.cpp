// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1cbd10 TESFile::Function1cbd10
// CI hash: 0x1cbd10 ?Function1cbd10@TESFile@@QEBAIPEBV1@@Z
// Adapted bodies: none.
#include "TESFile_1cbd10.h"

// Returns the one-based position of a file among this file's masters, or 0 when it is not one of them.
std::uint32_t TESFile::Function1cbd10(const TESFile* a_master) const
{
    const std::uint32_t total = masterCount;
    if (!masterPtrs) {
        return 0;
    }
    for (std::uint32_t index = 0; index < total; ++index) {
        if (masterPtrs[index] == a_master) {
            return index + 1;
        }
    }
    return 0;
}
