// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// ResetDraftRequest1365fc0: GUESS(low) STANDIN; named after the path or the values that it sends
// g_path1af7a40, g_path1af7a58, g_name1af7b68: GUESS(low); texts of the image, named by address
// a_callback, a_first, a_last, a_params, a_session: GUESS(low)
// ResetParams1365fc0, contentId, keepBinaries, MakeUrl: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_path1af7a40[];  // external: 0x1af7a40, a part of a path
extern const char g_path1af7a58[];  // external: 0x1af7a58, a part of a path
extern const char g_name1af7b68[];  // external: 0x1af7b68, the name of a value

// What the caller gives for the request.
struct ResetParams1365fc0
{
    const char* contentId;     // 00
    bool        keepBinaries;  // 08
};

// Joins the path of the request and says whether the files stay.
inline bnet::Url MakeUrl(const char* a_first, ResetParams1365fc0 a_params, const char* a_last)
{
    bnet::Url url(a_first);
    url.Append(a_params.contentId);
    url.Append(a_last);
    if (a_params.keepBinaries) {
        url.AppendQuery(g_name1af7b68, g_true);
    } else {
        url.AppendQuery(g_name1af7b68, g_false);
    }
    return url;
}

// Throws the draft of a content item away.
class ResetDraftRequest1365fc0 : public WebRequest<Reply1357580>
{
public:
    ResetDraftRequest1365fc0(std::shared_ptr<Session> a_session, const ResetParams1365fc0& a_params, RequestCallback<Reply1357580>&& a_callback);  // compared: 0x1365fc0
    ~ResetDraftRequest1365fc0() override;  // 00
};
