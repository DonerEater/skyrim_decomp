// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x136b810 FailingRequest<Response136b810, &CheckedCopy_136bb00>::SetError
// CI hash: 0x136b810 ?SetError@?$FailingRequest@UResponse136b810@@$1?CheckedCopy_136bb00@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_136b810.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response136b810, &CheckedCopy_136bb00>::SetError(const ServiceReply& a_reply);
