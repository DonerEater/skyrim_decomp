// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// DeviceTokenRequest13b9480: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13b9750: GUESS(low) STANDIN; what the request asks for
// g_name1afaa60, g_path1b061b8: GUESS(low); texts of the image, named by address
// a_callback, a_device: GUESS(low)
// DeviceToken13b9480, token: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

struct Reply13b9750;  // its WebRequest has Prepare at 0x13b9750

extern const char g_name1afaa60[];  // external: 0x1afaa60, the name of a value
extern const char g_path1b061b8[];  // external: 0x1b061b8, a part of a path

// What the caller gives for the request.
struct DeviceToken13b9480
{
    std::uint64_t          unk00[2];  // 00
    InlineText<char, 0x40> token;     // 10; how long it can be is not known
};

// Sends the token of a device.
class DeviceTokenRequest13b9480 : public WebRequest<Reply13b9750>
{
public:
    DeviceTokenRequest13b9480(const DeviceToken13b9480& a_device, RequestCallback<Reply13b9750>&& a_callback);  // compared: 0x13b9480
    ~DeviceTokenRequest13b9480() override;  // 00
};
