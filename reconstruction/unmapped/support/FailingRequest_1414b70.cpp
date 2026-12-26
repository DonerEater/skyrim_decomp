// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1414b70 FailingRequest<Response1414b70, &CheckedCopy_1414e60>::SetError
// CI hash: 0x1414b70 ?SetError@?$FailingRequest@UResponse1414b70@@$1?CheckedCopy_1414e60@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_1414b70.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response1414b70, &CheckedCopy_1414e60>::SetError(const ServiceReply& a_reply);
