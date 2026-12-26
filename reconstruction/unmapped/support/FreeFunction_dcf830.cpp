// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdcf830 Functiondcf830
// Adapted bodies: none
#include "FreeFunction_dcf830.h"

// Validates a_call type 0x2B (logging gMsgdcf830 on mismatch), resolves the Targetdcf830 receiver, and forwards three parsed arguments to sub68.Apply.
void Functiondcf830(const Calldcf830* a_call)
{
    if (!a_call->CheckType(0x2B)) {
        a_call->LogError(gMsgdcf830, 0, 0);
        return;
    }

    auto* const obj = static_cast<Targetdcf830*>(a_call->thisPtr10);
    if (!obj || a_call->argCount38 < 3) {
        return;
    }

    const std::uint32_t first = a_call->GetArg(0)->ToUInt(a_call->env30);
    std::uint32_t second = a_call->GetArg(1)->ToUInt(a_call->env30);
    const bool flag = a_call->GetArg(2)->ToBool(a_call->env30);
    if (second <= first) {
        second = first + 1;
    }
    obj->sub68.Apply(first, second, flag);
}
