// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x136a8c0 FailingRequest<Response136a8c0, &CheckedCopy_136abb0>::SetError
// CI hash: 0x136a8c0 ?SetError@?$FailingRequest@UResponse136a8c0@@$1?CheckedCopy_136abb0@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_136a8c0.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response136a8c0, &CheckedCopy_136abb0>::SetError(const ServiceReply& a_reply);
