// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x139fec0 FailingRequest<Response139fec0, &CheckedCopy_13a07b0>::SetError
// CI hash: 0x139fec0 ?SetError@?$FailingRequest@UResponse139fec0@@$1?CheckedCopy_13a07b0@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_139fec0.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response139fec0, &CheckedCopy_13a07b0>::SetError(const ServiceReply& a_reply);
