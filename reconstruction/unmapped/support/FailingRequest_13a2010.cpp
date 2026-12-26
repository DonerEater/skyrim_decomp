// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13a2010 FailingRequest<Response13a2010, &CheckedCopy_13a2300>::SetError
// CI hash: 0x13a2010 ?SetError@?$FailingRequest@UResponse13a2010@@$1?CheckedCopy_13a2300@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_13a2010.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response13a2010, &CheckedCopy_13a2300>::SetError(const ServiceReply& a_reply);
