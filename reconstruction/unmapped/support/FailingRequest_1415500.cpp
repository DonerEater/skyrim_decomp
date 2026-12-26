// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1415500 FailingRequest<Response1415500, &CheckedCopy_14157e0>::SetError
// CI hash: 0x1415500 ?SetError@?$FailingRequest@UResponse1415500@@$1?CheckedCopy_14157e0@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_1415500.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response1415500, &CheckedCopy_14157e0>::SetError(const ServiceReply& a_reply);
