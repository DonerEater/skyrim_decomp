// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SetContentType13d4050, RequestBase13dba50, a_request, a_type, UploadRequest1342850, Request13dba50, a_host, a_port, a_path, a_user, Body13dba50, a_body, Callback1374780, a_callback, a_enabled, a_binary, OwnedCallback1374780, callback, user, g_binaryType1af10c0: GUESS(low) STANDIN; original names are unknown
#pragma once

#include "GetRequest1374780_1374780.h"

extern const char g_binaryType1af10c0[];  // data at 0x1af10c0, the content type of data that is not text

// callee at 0x13d4050
void SetContentType13d4050(RequestBase13dba50* a_request, const char* a_type);

// A request that sends data to the service.
class UploadRequest1342850 : public Request13dba50
{
public:
    // compared: 0x1342850
    UploadRequest1342850(const char* a_host, std::uint16_t a_port, const char* a_path, void* a_user, Body13dba50* a_body, const Callback1374780& a_callback, bool a_enabled, bool a_binary);
    ~UploadRequest1342850() override;

    OwnedCallback1374780 callback;  // 21FC0
    void*                user;      // 21FD0
};
static_assert(offsetof(UploadRequest1342850, user) == 0x21FD0, "UploadRequest1342850::user offset");
