// Source exposure: mixed (type names in the pinned image, through UniquePtr.h; the pinned image listing).
// Code origin: the helpers and the body shape of 0x13892f0 (unmapped/support/FreeFunction_13892f0), with another request type and handler class.
// SPDX-License-Identifier: CC0-1.0
// SendSessionRequest_1389630, RequestHandler1389630, Clone, VFunc01, VFunc02: GUESS(low); the image does not name them
#pragma once

#include "FreeFunction_13892f0.h"
#include <memory>

// Receives the answer to the request that 0x1389630 sends. The owner of its copies has a destructor of its own,
// 0x1389160 and not 0x13891a0, so the class is not the one that 0x13892f0 takes.
class RequestHandler1389630
{
public:
    virtual ~RequestHandler1389630();                             // 00
    virtual void VFunc01();                                       // 01
    virtual void VFunc02();                                       // 02
    virtual bnet::UniquePtr<RequestHandler1389630> Clone() = 0;  // 03
};

RequestHandle SendSessionRequest_1389630(std::shared_ptr<Session> a_session, RequestHandler1389630& a_handler);  // compared: 0x1389630
