// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x134c0c0 FailingRequest<Response134c0c0, &CheckedCopy_134c3b0>::SetError
// CI hash: 0x134c0c0 ?SetError@?$FailingRequest@UResponse134c0c0@@$1?CheckedCopy_134c3b0@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_134c0c0.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response134c0c0, &CheckedCopy_134c3b0>::SetError(const ServiceReply& a_reply);
