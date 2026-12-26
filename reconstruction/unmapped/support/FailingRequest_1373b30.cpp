// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1373b30 FailingRequest<Response1373b30, &CheckedCopy_1373e20>::SetError
// CI hash: 0x1373b30 ?SetError@?$FailingRequest@UResponse1373b30@@$1?CheckedCopy_1373e20@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_1373b30.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response1373b30, &CheckedCopy_1373e20>::SetError(const ServiceReply& a_reply);
