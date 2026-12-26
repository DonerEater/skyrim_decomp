// Source exposure: mixed (the pinned image listing; declarations of unmapped/support/ServiceQueue_13485b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// CreateForSession12e3900: GUESS(low) STANDIN
// ServiceHolder, ResponseFactory, Create, data, sessionId: from unmapped/support/ServiceQueue_13485b0.h, labelled there
#pragma once
#include <cstdint>
#include "ServiceQueue_13485b0.h"

// Asks the caller for a response and ties it to the session.
template <class Response>
inline ServiceHolder<Response> CreateForSession12e3900(ResponseFactory<Response>& a_factory, std::uint64_t a_sessionId)
{
    ServiceHolder<Response> result = a_factory.Create();
    result.data->sessionId = a_sessionId;
    return result;
}
