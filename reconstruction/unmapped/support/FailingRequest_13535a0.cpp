// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13535a0 FailingRequest<Response13535a0, &CheckedCopy_1353890>::SetError
// CI hash: 0x13535a0 ?SetError@?$FailingRequest@UResponse13535a0@@$1?CheckedCopy_1353890@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_13535a0.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response13535a0, &CheckedCopy_1353890>::SetError(const ServiceReply& a_reply);
