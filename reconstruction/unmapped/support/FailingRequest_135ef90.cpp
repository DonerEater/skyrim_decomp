// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x135ef90 FailingRequest<Response135ef90, &CheckedCopy_135f280>::SetError
// CI hash: 0x135ef90 ?SetError@?$FailingRequest@UResponse135ef90@@$1?CheckedCopy_135f280@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_135ef90.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response135ef90, &CheckedCopy_135f280>::SetError(const ServiceReply& a_reply);
