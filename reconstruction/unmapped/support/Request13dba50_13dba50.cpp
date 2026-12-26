// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13dba50 Request13dba50::Request13dba50
// CI hash: 0x13dba50 ??0Request13dba50@@QEAA@IPEBDG0PEAUBody13dba50@@_N@Z
// Adapted bodies: none.
#include "Request13dba50_13dba50.h"

// Starts with nothing pending and with a_body as what the request sends.
Request13dba50::Request13dba50(std::uint32_t a_method, const char* a_host, std::uint16_t a_port, const char* a_path, Body13dba50* a_body, bool a_enabled) :
    RequestBase13dba50(a_host, a_port, a_path, a_method, a_enabled, false, false),
    pending(nullptr)
{
    SetBody(a_body);
}
