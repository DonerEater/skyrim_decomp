// Source exposure: mixed (a name from the CrashLogger map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a6280 bnet::VCCS::Wallet::Function12a6280
// CI hash: 0x12a6280 ?Function12a6280@Wallet@VCCS@bnet@@QEAA?AW4BNetResult@BSPlatform@@PEAH@Z
// Adapted bodies: none.
#include "Wallet_12a6280.h"

// Asks for the balance and waits for the answer. a_balance is zero when none came.
BSPlatform::BNetResult bnet::VCCS::Wallet::Function12a6280(int* a_balance)
{
    *a_balance = 0;
    BSPlatform::BNetResult result = kNoAnswer;
    if (state && state->unk0A && IsReady_12904a0(g_service33516e0)) {
        const std::uint64_t request = GetBalance([&result, a_balance](BSPlatform::BNetResult a_result, std::uint64_t, int a_value) {
            result = a_result;
            *a_balance = a_value;
        });
        if (request != static_cast<std::uint64_t>(-1)) {
            Wait_12b2be0(request);
            return result;
        }
        return kNotSent;
    }
    return kNotReady;
}
