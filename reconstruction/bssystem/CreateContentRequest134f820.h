// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// CreateContentRequest134f820: GUESS(low) STANDIN; named after the path or the values that it sends
// g_path1af2df0: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_session: GUESS(low)
// ContentParams134f820, WriteBody: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

extern const char g_path1af2df0[];  // external: 0x1af2df0, a part of a path

// What the text of the request is made from; the constructor only passes it on.
struct ContentParams134f820;

// Makes a new content item.
class CreateContentRequest134f820 : public WebRequest<Reply1357580>
{
public:
    CreateContentRequest134f820(std::shared_ptr<Session> a_session, const ContentParams134f820& a_params, RequestCallback<Reply1357580>&& a_callback);  // compared: 0x134f820
    ~CreateContentRequest134f820() override;  // 00

    void WriteBody(const ContentParams134f820& a_params);  // callee at 0x13504e0
};
