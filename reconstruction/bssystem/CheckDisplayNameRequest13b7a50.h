// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// CheckDisplayNameRequest13b7a50: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13b7d10: GUESS(low) STANDIN; what the request asks for
// g_path1b05b18: GUESS(low); texts of the image, named by address
// a_callback, a_displayName: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply13b7d10;  // its WebRequest has Prepare at 0x13b7d10

extern const char g_path1b05b18[];  // external: 0x1b05b18, a part of a path

// Asks whether a display name can be used.
class CheckDisplayNameRequest13b7a50 : public WebRequest<Reply13b7d10>
{
public:
    CheckDisplayNameRequest13b7a50(const char* a_displayName, RequestCallback<Reply13b7d10>&& a_callback);  // compared: 0x13b7a50
    ~CheckDisplayNameRequest13b7a50() override;  // 00
};
