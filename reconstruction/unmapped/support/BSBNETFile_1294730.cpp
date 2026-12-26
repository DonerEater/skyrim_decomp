// Source exposure: mixed (the pinned image listing and its run-time type information; through BSString_5821b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x1294730 BSBNETFile::marketplaceDownload::marketplaceModStream::marketplaceStreamRequest::dtor
// CI hash: 0x1294730 ??_GmarketplaceStreamRequest@marketplaceModStream@marketplaceDownload@BSBNETFile@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSBNETFile_1294730.h"

// Deletes the stream; the callback and the base clean up after it.
BSBNETFile::marketplaceDownload::marketplaceModStream::marketplaceStreamRequest::~marketplaceStreamRequest()
{
    delete target;
}
