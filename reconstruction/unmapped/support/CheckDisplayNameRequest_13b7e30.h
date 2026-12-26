// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// CheckDisplayNameRequest_13b7e30: OBSERVED; the message that the function logs names the request CheckDisplayNameRequest
// DisplayNameCheck_13b7e30, DisplayNameCheck_13b7e30::exists, DisplayNameCheck_13b7e30::valid, Function13b7990, Text_1b05dd0, Text_1b05dd8, Text_1b05e00, Text_1b05e44, Text_1b05e50, Text_1b05e70, Function13b81f0: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// What the service says about a display name.
class DisplayNameCheck_13b7e30
{
public:
    DisplayNameCheck_13b7e30(bool a_exists, bool a_valid) :
        exists(a_exists),
        valid(a_valid)
    {
    }

    bool exists;  // 0
    bool valid;   // 1
};
static_assert(sizeof(DisplayNameCheck_13b7e30) == 2, "DisplayNameCheck_13b7e30 size");

// Releases such an object. The merged Owner13b7990_13b7990.h declares the same function as a member of a class.
void Function13b7990(void* a_value);

extern "C" {
extern const char Text_1b05dd0[];  // the path of the bool that tells whether the name is allowed
extern const char Text_1b05dd8[];  // the message that this bool is missing
extern const char Text_1b05e00[];  // the error line for a reply without it
extern const char Text_1b05e44[];  // the path of the bool that tells whether the name is taken
extern const char Text_1b05e50[];  // the message that this bool is missing
extern const char Text_1b05e70[];  // the error line for a reply without it
}

// A request that asks whether a display name can be used.
class CheckDisplayNameRequest_13b7e30 : public ReplyRequest<ObjectOwner<DisplayNameCheck_13b7e30>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13b7e30

    // Called first with every reply. guess: it writes it to the log.
    void Function13b81f0(ServiceReply& a_reply);
};
