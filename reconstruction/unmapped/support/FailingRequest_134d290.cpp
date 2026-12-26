// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x134d290 FailingRequest<Response134d290, &CheckedCopy_134d580>::SetError
// CI hash: 0x134d290 ?SetError@?$FailingRequest@UResponse134d290@@$1?CheckedCopy_134d580@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_134d290.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response134d290, &CheckedCopy_134d580>::SetError(const ServiceReply& a_reply);
