// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: written from the pinned image listing; the client and its queue are declared in FreeFunction_13126d0.h.
// SPDX-License-Identifier: CC0-1.0
// Operation13485b0, MakeOperation_13e5690, kLastSendingState, a_request, a_part, a_number, operation: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <utility>

#include "FreeFunction_13126d0.h"

// Sends one request. A partial view: only the two bases are known.
class Operation13485b0 : public PrimaryBase130a390, public bnet::impl::AsyncOperation
{
};

// Makes the operation for a request.
UniquePtr13126d0<Operation13485b0> MakeOperation_13e5690(UniquePtr13126d0<ServiceRequestBase>&& a_request, ClientPartB650* a_part, const OptionalNumber13485b0& a_number);  // callee at 0x13e5690, declared only

// The last state in which Submit_13485b0 sends a request.
constexpr std::uint32_t kLastSendingState = 2;
