// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb19e0 Functiondb19e0
// Adapted bodies: none
#include "FreeFunction_db19e0.h"

/// Validate the string receiver and return the character code at the requested index, or NaN if out of range.
void Functiondb19e0(CallParams_db19e0* params)
{
    if (!CheckThisType_db19e0(params, 8u)) {
        LogError_db19e0(params, g_errMsg_db19e0, 0u, 0u);
        return;
    }

    Derived_db19e0* derived = static_cast<Derived_db19e0*>(params->thisPtr10);
    StrObj_db19e0* str = &derived->str68;

    if (params->numArgs38 >= 1) {
        const std::int32_t index = static_cast<std::int32_t>(
            ToNumber_db19e0(GetArg_db19e0(params, 0u), params->env30));
        if (index >= 0 && index < GetLength_db19e0(str)) {
            const std::int64_t ch = static_cast<std::int64_t>(GetCharCodeAt_db19e0(str, index));
            params->retVal08->SetDouble(static_cast<double>(ch));
            return;
        }
    }

    const double nanVal = GetNaN_db19e0();
    Val_db19e0* ret = params->retVal08;
    if (ret->type00 >= 5u) {
        DropVal_db19e0(ret);
    }
    ret->number08 = nanVal;
    ret->type00 = 3u;
}
