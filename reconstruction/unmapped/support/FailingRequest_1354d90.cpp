// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1354d90 FailingRequest<Response1354d90, &CheckedCopy_1355080>::SetError
// CI hash: 0x1354d90 ?SetError@?$FailingRequest@UResponse1354d90@@$1?CheckedCopy_1355080@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_1354d90.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response1354d90, &CheckedCopy_1355080>::SetError(const ServiceReply& a_reply);
