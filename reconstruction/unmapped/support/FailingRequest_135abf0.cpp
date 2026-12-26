// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x135abf0 FailingRequest<Response135abf0, &CheckedCopy_135afa0>::SetError
// CI hash: 0x135abf0 ?SetError@?$FailingRequest@UResponse135abf0@@$1?CheckedCopy_135afa0@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_135abf0.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response135abf0, &CheckedCopy_135afa0>::SetError(const ServiceReply& a_reply);
