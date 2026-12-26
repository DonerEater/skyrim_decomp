// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x143ffb0 FailingRequest<Response143ffb0, &CheckedCopy_14402a0>::SetError
// CI hash: 0x143ffb0 ?SetError@?$FailingRequest@UResponse143ffb0@@$1?CheckedCopy_14402a0@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_143ffb0.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response143ffb0, &CheckedCopy_14402a0>::SetError(const ServiceReply& a_reply);
