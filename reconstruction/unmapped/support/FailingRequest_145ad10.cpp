// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x145ad10 FailingRequest<Response145ad10, &CheckedCopy_145aff0>::SetError
// CI hash: 0x145ad10 ?SetError@?$FailingRequest@UResponse145ad10@@$1?CheckedCopy_145aff0@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_145ad10.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response145ad10, &CheckedCopy_145aff0>::SetError(const ServiceReply& a_reply);
