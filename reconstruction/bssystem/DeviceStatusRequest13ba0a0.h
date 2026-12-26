// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// DeviceStatusRequest13ba0a0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13b9750: GUESS(low) STANDIN; what the request asks for
// g_path1b06538: GUESS(low); texts of the image, named by address
// a_callback, a_token: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply13b9750;  // its WebRequest has Prepare at 0x13b9750

extern const char g_path1b06538[];  // external: 0x1b06538, a part of a path

// Asks about the token of a device.
class DeviceStatusRequest13ba0a0 : public WebRequest<Reply13b9750>
{
public:
    DeviceStatusRequest13ba0a0(const char* a_token, RequestCallback<Reply13b9750>&& a_callback);  // compared: 0x13ba0a0
    ~DeviceStatusRequest13ba0a0() override;  // 00
};
