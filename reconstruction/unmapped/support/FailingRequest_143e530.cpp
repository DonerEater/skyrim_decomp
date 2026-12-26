// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x143e530 FailingRequest<Response143e530, &CheckedCopy_143ed10>::SetError
// CI hash: 0x143e530 ?SetError@?$FailingRequest@UResponse143e530@@$1?CheckedCopy_143ed10@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_143e530.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response143e530, &CheckedCopy_143ed10>::SetError(const ServiceReply& a_reply);
