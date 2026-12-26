// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// UpdateContentRequest136dc50: GUESS(low) STANDIN; named after the path or the values that it sends
// g_path1af9420: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_session: GUESS(low)
// ContentParams136dc50, WriteBody: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_path1af9420[];  // external: 0x1af9420, a part of a path

// What is changed. Partial view: only what the constructor reads is declared.
struct ContentParams136dc50
{
    const char* contentId;  // 00
};

// Changes a content item.
class UpdateContentRequest136dc50 : public WebRequest<Reply1357580>
{
public:
    UpdateContentRequest136dc50(std::shared_ptr<Session> a_session, const ContentParams136dc50& a_params, RequestCallback<Reply1357580>&& a_callback);  // compared: 0x136dc50
    ~UpdateContentRequest136dc50() override;  // 00

    void WriteBody(const ContentParams136dc50& a_params);  // callee at 0x136e1f0
};
