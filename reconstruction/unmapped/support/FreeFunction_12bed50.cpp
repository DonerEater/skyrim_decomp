// Source exposure: mixed (community headers through Obj12bdab0_12bdab0.h; the pinned image listing, RTTI and std::function tables; CrashLogger PDB names through Account_12a3ca0.h).
// Code origin: original reconstruction from the pinned image listing, patterned after unmapped/support/Obj12bdab0_12bdab0.cpp; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x12bed50 Function12bed50
// Adapted bodies: Function12bed50, after Obj12bdab0::Function12bdcf0 of unmapped/support/Obj12bdab0_12bdab0.cpp (CC0-1.0)
#include "FreeFunction_12bed50.h"

// Clears a_out; when enabled, starts a content search for a_subject, waits for all request IDs, and returns the recorded result.
BSPlatform::BNetResult Function12bed50(SearchOwner_12bed50* a_self, const Subject_12bed50* a_subject, BSTArray<BSPlatform::BSUserContent>& a_out)
{
    auto result = Obj12bdab0::kNoAnswer;
    ClearContent12bdab0(a_out);
    if (a_self->state && a_self->state->unk0A) {
        const auto request = a_self->Start12c0980(a_subject, [&a_out](BSPlatform::BNetResult a_result, std::uint64_t, const BSTArray<BSPlatform::BSUserContent>& a_content) {
            if (!a_result) {
                CopyContent12c1b50(a_content, a_out);
            }
        });
        const BSPlatform::searchResultHandler* handler = request.get();
        for (std::uint32_t i = 0; i < handler->requestIds.size; ++i) {
            const std::uint64_t* requestIds = static_cast<const std::uint64_t*>(handler->requestIds.data);
            Wait_12b2be0(requestIds[i]);
        }
        result = handler->result;
    }
    return result;
}
