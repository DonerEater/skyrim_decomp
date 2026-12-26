// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13bcc20 FailingRequest<Response13bcc20, &CheckedCopy_13bcf10>::SetError
// CI hash: 0x13bcc20 ?SetError@?$FailingRequest@UResponse13bcc20@@$1?CheckedCopy_13bcf10@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_13bcc20.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response13bcc20, &CheckedCopy_13bcf10>::SetError(const ServiceReply& a_reply);
