// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x135bc70 FailingRequest<Response135bc70, &CheckedCopy_135bf60>::SetError
// CI hash: 0x135bc70 ?SetError@?$FailingRequest@UResponse135bc70@@$1?CheckedCopy_135bf60@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_135bc70.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response135bc70, &CheckedCopy_135bf60>::SetError(const ServiceReply& a_reply);
