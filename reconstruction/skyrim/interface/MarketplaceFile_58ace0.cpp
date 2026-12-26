// Source exposure: mixed (the run-time type information of the image; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x58ad90 MarketplaceFile::Slot11
// CI hash: 0x58ad90 ?Slot11@MarketplaceFile@@UEAAX_N@Z
// Adapted bodies: the setter follows the getters of MarketplaceFile (skyrim/interface/MarketplaceFile_589440.cpp).
#include "MarketplaceFile_58ace0.h"

// Changes the second flag in the saved attributes only; the object keeps no copy.
void MarketplaceFile::Slot11(bool a_value)
{
    ContentInfo info(path ? path : g_emptyText);
    if (info.Load()) {
        Set15bd860(&info, a_value);
        Save58c530(&info);
    }
}
