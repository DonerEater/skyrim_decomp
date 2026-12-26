// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1364f80 FailingRequest<Response1364f80, &CheckedCopy_1365270>::SetError
// CI hash: 0x1364f80 ?SetError@?$FailingRequest@UResponse1364f80@@$1?CheckedCopy_1365270@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_1364f80.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response1364f80, &CheckedCopy_1365270>::SetError(const ServiceReply& a_reply);
