// Source exposure: binary-analysis (pinned image listing and existing declarations through QsTransformCheck_c56c60.h).
// Code origin: original reconstruction of a guarded call.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc2cdc0 Functionc2cdc0
// CI hash: 0xc2cdc0 ?Functionc2cdc0@@YAXPEAVQsTransformCheck_c56c60@@H@Z
// Adapted bodies: none.
#include "FreeFunction_c2cdc0.h"

void Functionc2cdc0(QsTransformCheck_c56c60* a_object, std::int32_t a_value)
{
    if (a_object) {
        a_object->UpdateFlags(a_value);
    }
}
