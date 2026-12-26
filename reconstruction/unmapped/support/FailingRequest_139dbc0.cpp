// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x139dbc0 FailingRequest<Response139dbc0, &CheckedCopy_139e080>::SetError
// CI hash: 0x139dbc0 ?SetError@?$FailingRequest@UResponse139dbc0@@$1?CheckedCopy_139e080@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_139dbc0.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response139dbc0, &CheckedCopy_139e080>::SetError(const ServiceReply& a_reply);
