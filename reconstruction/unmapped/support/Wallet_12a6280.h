// Source exposure: mixed (a name from the CrashLogger map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bnet::VCCS::Wallet, GetBalance: CRASHLOGGER_PDB(59818@2026.10.24)
// IsReady_12904a0, a_service, Wallet, Callback, function, kNotSent, kNoAnswer, kNotReady, Function12a6280, a_balance, a_callback, state: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstdint>
#include <functional>

#include "Account12a3870_12a3870.h"
#include "Account_12a3ca0.h"

bool IsReady_12904a0(Service12a3870* a_service);  // callee at 0x12904a0

namespace bnet
{
    namespace VCCS
    {
        // A partial view: only the state pointer is read by the function below.
        class Wallet
        {
        public:
            using Callback = std::function<void(BSPlatform::BNetResult, std::uint64_t, int)>;

            // The results that the function below gives itself. The names of the enumerators are not known.
            static constexpr BSPlatform::BNetResult kNotSent = static_cast<BSPlatform::BNetResult>(1);
            static constexpr BSPlatform::BNetResult kNoAnswer = static_cast<BSPlatform::BNetResult>(2);
            static constexpr BSPlatform::BNetResult kNotReady = static_cast<BSPlatform::BNetResult>(5);

            // Asks for the balance and waits for the answer.
            BSPlatform::BNetResult Function12a6280(int* a_balance);  // compared: 0x12a6280

            // Returns the number of the request it sent, or -1 when it sent none.
            std::uint64_t GetBalance(Callback a_callback);  // callee at 0x12a6360

            AccountState12a3ca0* state;  // 00
        };
    }
}
