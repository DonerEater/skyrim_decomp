// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13c4a60 FailingRequest<Response13c4a60, &CheckedCopy_13c4d50>::SetError
// CI hash: 0x13c4a60 ?SetError@?$FailingRequest@UResponse13c4a60@@$1?CheckedCopy_13c4d50@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_13c4a60.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response13c4a60, &CheckedCopy_13c4d50>::SetError(const ServiceReply& a_reply);
