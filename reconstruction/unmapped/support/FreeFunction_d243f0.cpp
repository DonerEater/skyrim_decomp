// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd243f0 Functiond243f0
// CI hash: 0xd243f0 ?Functiond243f0@@YA_NPEAUEnv_d243f0@@PEAUVarParams_d243f0@@@Z
// Adapted bodies: none.
#include "FreeFunction_d243f0.h"

// Looks up a variable by name or dotted/slash/colon path, caching path-flag bits on the string node.
bool Functiond243f0(Env_d243f0* a_this, VarParams_d243f0* a_params)
{
    if (!IsPath_d243f0(*a_params->name)) {
        return a_this->GetVariableRaw(a_params);
    }

    Value_d243f0 tmpVal;
    VarParams_d243f0 localParams;
    localParams.name = a_params->name;
    localParams.unk08 = a_params->unk08;
    localParams.unk10 = a_params->unk10;
    localParams.unk18 = a_params->unk18;
    localParams.outVal = &tmpVal;
    localParams.flags = a_params->flags;

    bool found = a_this->ResolvePath(&localParams, nullptr, nullptr);
    if (tmpVal.type != 0 && tmpVal.type != 10) {
        if (a_params->outVal != nullptr) {
            a_params->outVal->Assign(tmpVal);
            return found;
        }
    } else {
        if ((a_params->flags & 4u) == 0) {
            a_this->LogError(g_errFmt_d243f0, a_params->name->node->data);
        }
        found = false;
    }
    return found;
}
