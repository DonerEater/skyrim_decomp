// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: from 0x12ca6e0 (unmapped/support/Lambda04364fee_12ca6e0); the body is the same
// SPDX-License-Identifier: CC0-1.0
// Lambdaec7833b5: EXE_RTTI; a lambda named by the first eight characters of its RTTI name hash
// outcome, a_params: GUESS(low)
// VoidFunction, VoidParams, FinishRequest_12c6490, Function12b4840: declared and labelled in the included headers
// Adapted bodies: the call operator, from its twin 0x12ca6e0 (unmapped/support/Lambda04364fee_12ca6e0.h)
#pragma once

#include <cstdint>

#include "CallableBase_12caa60.h"

// Handles the response of a request. One pair of status and code counts as success.
struct Lambdaec7833b5
{
    void operator()(bnet::VoidParams a_params) const
    {
        std::uint32_t outcome;
        if (a_params.info.httpStatus == 0x199 && a_params.info.platformCode == 0x3300) {
            outcome = 0;
        } else {
            // The declaration of the lookup takes its key as a pointer.
            outcome = Function12b4840(reinterpret_cast<const void*>(a_params.result));
        }
        bnet::FinishRequest_12c6490(a_params.requestId, a_params.result, outcome, a_params.info);
    }
};

// Instantiated in the matching .cpp.
extern template void bnet::VoidFunction::CallableBase<bnet::VoidFunction::ICopyableCallable, Lambdaec7833b5>::Invoke(bnet::VoidParams&&);  // compared: 0x12cad50
