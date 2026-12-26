// Source exposure: mixed (type names in the pinned image, through UniquePtr.h; the pinned image listing).
// Code origin: the helpers and the body shape of 0x13892f0 (unmapped/support/FreeFunction_13892f0), with another request type.
// SPDX-License-Identifier: CC0-1.0
// SendSessionRequest_1389520: GUESS(low); the image does not name it
#pragma once

#include "FreeFunction_13892f0.h"
#include <memory>

RequestHandle SendSessionRequest_1389520(std::shared_ptr<Session> a_session, RequestHandler& a_handler);  // compared: 0x1389520
