// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x12caa60 (unmapped/support/CallableBase_12caa60.cpp), with one HTTP outcome treated apart; the types come from its header
// SPDX-License-Identifier: CC0-1.0
// ConflictHandler12cacb0: GUESS(low) STANDIN; an invented name for a lambda, which has only a number in the run-time type information
// kHttpConflict, kIgnoredPlatformCode, a_params, result, code: GUESS(low)
// VoidFunction, VoidParams, FinishRequest_12c6490, Function12b4840: declared and labelled in the included headers
#pragma once

#include <cstdint>

#include "CallableBase_12caa60.h"
#include "Callback.h"

namespace bnet {

// Finishes the request with the outcome of its HTTP response, but reports code 0 for one conflict; captures nothing.
struct ConflictHandler12cacb0
{
    static constexpr std::int32_t kHttpConflict = 409;
    // guess: the platform's own number for a conflict that does no harm here.
    static constexpr std::int32_t kIgnoredPlatformCode = 13015;

    void operator()(VoidParams a_params) const
    {
        const std::uint64_t result = a_params.result;
        // The merged function takes the result as a pointer.
        const std::uint32_t code = a_params.info.httpStatus == kHttpConflict && a_params.info.platformCode == kIgnoredPlatformCode ? 0 : Function12b4840(reinterpret_cast<const void*>(result));
        FinishRequest_12c6490(a_params.requestId, result, code, a_params.info);
    }
};

}  // namespace bnet

// Instantiated in the matching .cpp.
extern template void bnet::VoidFunction::CallableBase<bnet::VoidFunction::ICopyableCallable, bnet::ConflictHandler12cacb0>::Invoke(bnet::VoidParams&&);
