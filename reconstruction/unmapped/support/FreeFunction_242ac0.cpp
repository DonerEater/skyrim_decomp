// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x242ac0 Function242ac0
// Adapted bodies: none
#include "FreeFunction_242ac0.h"

// Attempts to load a resource from the primary directory when enabled, falling back to the secondary directory.
std::uint32_t Function242ac0(const Req_242ac0* a_req, void* a_outBuf)
{
    std::uint32_t status = 1;
    if (g_usePrimary_242ac0) {
        status = g_mgr_242ac0->TryLoad(
            Key_242ac0(a_req->field00, g_primaryId_242ac0, a_req->field08),
            a_outBuf);
    }
    if (status == 1) {
        status = g_mgr_242ac0->TryLoad(
            Key_242ac0(a_req->field00, g_secondaryId_242ac0, a_req->field08),
            a_outBuf);
    }
    return status;
}
