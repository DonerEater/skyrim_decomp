// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13ad770 FailingRequest<Response13ad770, &CheckedCopy_13ada60>::SetError
// CI hash: 0x13ad770 ?SetError@?$FailingRequest@UResponse13ad770@@$1?CheckedCopy_13ada60@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_13ad770.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response13ad770, &CheckedCopy_13ada60>::SetError(const ServiceReply& a_reply);
