// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1436c60 FailingRequest<Response1436c60, &CheckedCopy_1436f50>::SetError
// CI hash: 0x1436c60 ?SetError@?$FailingRequest@UResponse1436c60@@$1?CheckedCopy_1436f50@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_1436c60.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response1436c60, &CheckedCopy_1436f50>::SetError(const ServiceReply& a_reply);
