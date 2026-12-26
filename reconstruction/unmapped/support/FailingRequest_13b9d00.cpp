// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13b9d00 FailingRequest<Response13b9d00, &CheckedCopy_13b9ff0>::SetError
// CI hash: 0x13b9d00 ?SetError@?$FailingRequest@UResponse13b9d00@@$1?CheckedCopy_13b9ff0@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_13b9d00.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response13b9d00, &CheckedCopy_13b9ff0>::SetError(const ServiceReply& a_reply);
