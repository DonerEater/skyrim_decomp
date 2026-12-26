// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x135dca0 FailingRequest<Response135dca0, &CheckedCopy_135df90>::SetError
// CI hash: 0x135dca0 ?SetError@?$FailingRequest@UResponse135dca0@@$1?CheckedCopy_135df90@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_135dca0.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response135dca0, &CheckedCopy_135df90>::SetError(const ServiceReply& a_reply);
