// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x137e3a0 FailingRequest<Response137e3a0, &CheckedCopy_137ef70>::SetError
// CI hash: 0x137e3a0 ?SetError@?$FailingRequest@UResponse137e3a0@@$1?CheckedCopy_137ef70@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_137e3a0.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response137e3a0, &CheckedCopy_137ef70>::SetError(const ServiceReply& a_reply);
