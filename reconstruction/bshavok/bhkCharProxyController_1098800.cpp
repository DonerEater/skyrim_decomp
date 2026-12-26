// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code through bhkCharProxyController_1098800.h; names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1098800 bhkCharProxyController::SetPositionImpl
// CI hash: 0x1098800 ?SetPositionImpl@bhkCharProxyController@@UEAAXAEBUhkVector4@@_N1@Z
// 0x1098920 bhkCharProxyController::GetPositionImpl
// CI hash: 0x1098920 ?GetPositionImpl@bhkCharProxyController@@UEBAXAEAUhkVector4@@_N@Z
// offset, shapePhantom: GUESS(low)
// Adapted bodies: none
#include "bhkCharProxyController_1098800.h"

// Moves the proxy to a position and forgets its last displacement and its contacts.
void bhkCharProxyController::SetPositionImpl(const hkVector4& a_position, bool a_applyCenterOffset, bool)
{
    __m128 offset = _mm_load_ps(g_zeroVector.quad);  // all four floats at once
    if (a_applyCenterOffset) {
        const hkpShapePhantom* shapePhantom = phantom->GetShapePhantom();
        VectorTransforms::TransformDirection_aa7180(&offset, &shapePhantom->rotation, &centerOffset);
    }

    hkVector4 position;
    _mm_store_ps(position.quad, _mm_add_ps(_mm_loadu_ps(a_position.quad), offset));  // all four floats at once

    proxy.SetPosition(position);
}

// Returns the position of the proxy, zero without one.
void bhkCharProxyController::GetPositionImpl(hkVector4& a_position, bool a_applyCenterOffset) const
{
    __m128 offset = _mm_load_ps(g_zeroVector.quad);  // all four floats at once
    if (a_applyCenterOffset) {
        const hkpShapePhantom* shapePhantom = phantom->GetShapePhantom();
        VectorTransforms::TransformDirection_aa7180(&offset, &shapePhantom->rotation, &centerOffset);
    }

    const hkVector4& position = const_cast<bhkCharacterProxy&>(proxy).GetPosition();
    _mm_storeu_ps(a_position.quad, _mm_sub_ps(_mm_loadu_ps(position.quad), offset));  // all four floats at once
}
