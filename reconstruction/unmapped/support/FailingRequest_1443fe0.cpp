// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1443fe0 FailingRequest<Response1443fe0, &CheckedCopy_14442d0>::SetError
// CI hash: 0x1443fe0 ?SetError@?$FailingRequest@UResponse1443fe0@@$1?CheckedCopy_14442d0@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_1443fe0.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response1443fe0, &CheckedCopy_14442d0>::SetError(const ServiceReply& a_reply);
