// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the assignment follows the merged 0xe77ec0 (reconstruction/unmapped/support/Obje77ec0.cpp) and the class follows the merged GFxRenderConfig_e77db0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe77cd0 GFxRenderConfig::GFxRenderConfig
// Adapted bodies: GFxRenderConfig::operator= follows Obje77ec0::Functione77ec0 of the merged unmapped/support/Obje77ec0.cpp (CC0-1.0); GPtr::operator= follows the merged thirdparty/scaleform/GFxRenderConfig_e77db0.h.
#include "GFxRenderConfig_e77cd0.h"

// Starts as an empty render state, then takes over the settings of the other one.
GFxRenderConfig::GFxRenderConfig(const GFxRenderConfig& a_other) :
    GFxState(StateType::kRenderConfig)
{
    *this = a_other;
}
