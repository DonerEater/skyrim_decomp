// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13b81f0 FailingRequest<Response13b81f0, &CheckedCopy_13b84e0>::SetError
// CI hash: 0x13b81f0 ?SetError@?$FailingRequest@UResponse13b81f0@@$1?CheckedCopy_13b84e0@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_13b81f0.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response13b81f0, &CheckedCopy_13b84e0>::SetError(const ServiceReply& a_reply);
