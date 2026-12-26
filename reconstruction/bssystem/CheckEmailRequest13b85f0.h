// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; RequestLabel::Set from FixedText::Set in reconstruction/unmapped/support/ServiceRequest.h:92
// CheckEmailRequest13b85f0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13b8930: GUESS(low) STANDIN; what the request asks for
// g_path1b05eb8, g_text1b06148: GUESS(low); texts of the image, named by address
// a_callback, a_email: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply13b8930;  // its WebRequest has Prepare at 0x13b8930

extern const char g_path1b05eb8[];  // external: 0x1b05eb8, a part of a path
extern const char g_text1b06148[];  // external: 0x1b06148, a text

// Asks whether an e-mail address can be used.
class CheckEmailRequest13b85f0 : public WebRequest<Reply13b8930>
{
public:
    CheckEmailRequest13b85f0(const char* a_email, RequestCallback<Reply13b8930>&& a_callback);  // compared: 0x13b85f0
    ~CheckEmailRequest13b85f0() override;  // 00
};
