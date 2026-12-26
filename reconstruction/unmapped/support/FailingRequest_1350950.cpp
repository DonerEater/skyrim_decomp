// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1350950 FailingRequest<Response1350950, &CheckedCopy_1350cf0>::SetError
// CI hash: 0x1350950 ?SetError@?$FailingRequest@UResponse1350950@@$1?CheckedCopy_1350cf0@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_1350950.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response1350950, &CheckedCopy_1350cf0>::SetError(const ServiceReply& a_reply);
