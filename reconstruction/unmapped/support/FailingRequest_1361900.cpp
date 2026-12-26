// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1361900 FailingRequest<Response1361900, &CheckedCopy_1361bf0>::SetError
// CI hash: 0x1361900 ?SetError@?$FailingRequest@UResponse1361900@@$1?CheckedCopy_1361bf0@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_1361900.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response1361900, &CheckedCopy_1361bf0>::SetError(const ServiceReply& a_reply);
