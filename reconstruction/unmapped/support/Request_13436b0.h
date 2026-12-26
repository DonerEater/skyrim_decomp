// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Buffer13434a0, Buffer1343500: declared and labelled in the included headers
// Request_13436b0, RequestBase_13436b0, Primary_13436b0, Second_13436b0, Third_13436b0, Fourth_13436b0, address, body, inlineAddress, inlineBody, unk08, unk150: GUESS(low)
#pragma once

#include "Buffer13434a0.h"
#include "Buffer1343500.h"

#include <cstddef>
#include <cstdint>

// The four bases of the request; what they hold is not known.
class Primary_13436b0
{
public:
    virtual ~Primary_13436b0();

    std::uint64_t unk08[2];  // 08
};
class Second_13436b0
{
public:
    virtual ~Second_13436b0();

    std::uint64_t unk08[32];  // 08
};
class Third_13436b0
{
public:
    virtual ~Third_13436b0();

    std::uint64_t unk08[4];  // 08
};
class Fourth_13436b0
{
public:
    virtual ~Fourth_13436b0();
};

class RequestBase_13436b0 : public Primary_13436b0, public Second_13436b0, public Third_13436b0, public Fourth_13436b0
{
public:
    ~RequestBase_13436b0() override;  // callee at 0x13dc790

    std::uint64_t unk150[24];  // 150
};
static_assert(sizeof(RequestBase_13436b0) == 0x210, "RequestBase_13436b0 size");

// guess: a request with two buffers, each followed by the room for its content while that is short.
class Request_13436b0 : public RequestBase_13436b0
{
public:
    Request_13436b0();
    ~Request_13436b0() override {}  // compared: 0x13436b0, as the deleting destructor

    Buffer13434a0 address;                // 0210
    char          inlineAddress[0xFA0];   // 0230
    Buffer1343500 body;                   // 11D0
    char          inlineBody[0x1FB8];     // 11F0, up to the end of the object; members behind it are not known
};
static_assert(offsetof(Request_13436b0, body) == 0x11D0, "Request_13436b0::body offset");
static_assert(sizeof(Request_13436b0) == 0x31A8, "the size its deleting destructor passes to the delete");
