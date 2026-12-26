// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x134ee40 FailingRequest<Response134ee40, &CheckedCopy_134f130>::SetError
// CI hash: 0x134ee40 ?SetError@?$FailingRequest@UResponse134ee40@@$1?CheckedCopy_134f130@@YAHPEAX_KPEBX1@Z@@QEAAXAEBVServiceReply@@@Z
#include "FailingRequest_134ee40.h"

// The function is written in FailingRequest_134ae70.h.
template void FailingRequest<Response134ee40, &CheckedCopy_134f130>::SetError(const ServiceReply& a_reply);
