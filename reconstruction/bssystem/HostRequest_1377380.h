// Source exposure: mixed (the pinned image listing; the sources of the included WebRequest_1353b50.h, named there).
// Code origin: original reconstruction from the pinned image listing; the form follows WebRequest in bssystem/WebRequest_1353b50.h.
// SPDX-License-Identifier: CC0-1.0
// HostRequestBase, HostRequest, Reply1377380, Reply1377440, a_host, a_port, a_path, a_method, a_callback, a_flag1, a_flag2, a_flag3, unk23038: GUESS(low) STANDIN; two requests that name the computer they go to
// SetHeader, result, callback: GUESS(low); as in WebRequest_1353b50.h
// unk08, unk0C, unk10, label, unk217F8: GUESS(low) STANDIN; the members of WebRequestBase in WebRequest_1353b50.h
// WebRequestResult, RequestCallback, RequestLabel, g_acceptHeader, g_acceptedType: from WebRequest_1353b50.h, labelled there
#pragma once

#include "WebRequest_1353b50.h"

// The same base object as WebRequestBase, whose merged declaration has another constructor.
class HostRequestBase
{
public:
    // guess: the first three parameters are the host, its port and the path.
    HostRequestBase(const char* a_host, std::uint16_t a_port, const char* a_path, std::uint32_t a_method, bool a_flag1, bool a_flag2, bool a_flag3);  // callee at 0x13d3800
    virtual ~HostRequestBase();  // callee at 0x13283c0

    void SetHeader(const wchar_t* a_name, const wchar_t* const& a_value);  // callee at 0x1349740

    std::uint32_t unk08;                 // 08
    bool          unk0C;                 // 0C
    std::uint64_t unk10[0x217B8 / 8];   // 10
    RequestLabel  label;                // 217C8
    std::uint64_t unk217F8[0x7C0 / 8];  // 217F8
};
static_assert(sizeof(HostRequestBase) == 0x21FB8, "the result follows the base");

// A request to a given computer that accepts one type of content.
template <class Reply>
class HostRequest : public HostRequestBase
{
public:
    HostRequest(const char* a_host, std::uint16_t a_port, const char* a_path, std::uint32_t a_method, RequestCallback<Reply>&& a_callback, bool a_flag1,
        bool a_flag2, bool a_flag3) :
        HostRequestBase(a_host, a_port, a_path, a_method, a_flag1, a_flag2, a_flag3),
        callback(static_cast<RequestCallback<Reply>&&>(a_callback)),
        unk23038(0)
    {
        SetHeader(g_acceptHeader, g_acceptedType);
    }

    ~HostRequest() override;

    WebRequestResult       result;    // 21FB8
    RequestCallback<Reply> callback;  // 23028
    std::uint64_t          unk23038;  // 23038
};

struct Reply1377380;
struct Reply1377440;
static_assert(offsetof(HostRequest<Reply1377380>, callback) == 0x23028, "HostRequest::callback offset");
