// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x135ce50 FailingRequest<Response135ce50, &CheckedCopy_135d140>::SetError
// CI hash: 0x135ce50 ?SetError@?$FailingRequest@UResponse135ce50@@$1?CheckedCopy_135d140@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_135ce50.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response135ce50, &CheckedCopy_135d140>::SetError(const ServiceReply& a_reply);
