// Source exposure: mixed (type names in the pinned image; the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing; RecordText comes from unmapped/support/RecordText.h and StdSharedPtr138f980 comes from std/StdSharedPtr138f980.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13961a0 Owner_13961a0::Function13961a0
// CI hash: 0x13961a0 ?Function13961a0@Owner_13961a0@@QEAAX$$QEAUParams_13961a0@@@Z
// Adapted bodies: none.
#include "FreeFunction_13961a0.h"

#include <utility>

// noinline: 0x13961a0 calls this move at 0x1386720.
extern template RecordText<0x200>::RecordText(RecordText<0x200>&&) noexcept;

// noinline: 0x13961a0 calls this specialization at 0x138f980.
extern template void std::shared_ptr<StdSharedPtr138f980::Element>::_Setpda<std::nullptr_t, StdSharedPtr138f980::Deleter, StdSharedPtr138f980::Allocator>(
    std::nullptr_t, StdSharedPtr138f980::Deleter, StdSharedPtr138f980::Allocator);

// Clears the reporter's socket and logs any error result or finalizes an unflagged connection.
static inline void ProcessParams_13961a0(Owner_13961a0* a_self, Params_13961a0 a_params)
{
    constexpr std::uint64_t kSkipResult = 0x2000000000013ULL;
    constexpr std::uint16_t kDefaultStatus = 0xFFFF;
    constexpr std::uint64_t kDefaultCode = 0x7000000000001ULL;

    const std::uint64_t result = a_params.result10;
    Reporter_13961a0* const reporter = GetReporter_13961a0(a_self->unk08);
    reporter->socket20.Set(std::shared_ptr<StdSharedPtr138f980::Element>(
        nullptr, StdSharedPtr138f980::Deleter(), StdSharedPtr138f980::Allocator()));
    if (result != kSkipResult && result != 0) {
        reporter->Report(result, a_params.text18.data());
    } else if (!reporter->unk18) {
        reporter->ReportFull(g_name_13961a0, kDefaultStatus, kDefaultCode, g_msg_13961a0);
        reporter->PostProcess();
    }
}

// Forwards the moved parameter block by value for processing.
void Owner_13961a0::Function13961a0(Params_13961a0&& a_params)
{
    ProcessParams_13961a0(this, std::move(a_params));
}
