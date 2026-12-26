// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13c5930 FailingRequest<Response13c5930, &CheckedCopy_13c5c20>::SetError
// CI hash: 0x13c5930 ?SetError@?$FailingRequest@UResponse13c5930@@$1?CheckedCopy_13c5c20@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_13c5930.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response13c5930, &CheckedCopy_13c5c20>::SetError(const ServiceReply& a_reply);
