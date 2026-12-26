// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1342850 UploadRequest1342850::UploadRequest1342850
// CI hash: 0x1342850 ??0UploadRequest1342850@@QEAA@PEBDG0PEAXPEAUBody13dba50@@AEBVCallback1374780@@_N4@Z
// Adapted bodies: none.
#include "UploadRequest1342850_1342850.h"

// Copies the callback, and says what the body holds when it is not text.
UploadRequest1342850::UploadRequest1342850(const char* a_host, std::uint16_t a_port, const char* a_path, void* a_user, Body13dba50* a_body, const Callback1374780& a_callback, bool a_enabled, bool a_binary) :
    Request13dba50(2, a_host, a_port, a_path, a_body, a_enabled),
    callback(a_callback.Clone()),
    user(a_user)
{
    if (a_binary) {
        SetContentType13d4050(this, g_binaryType1af10c0);
    }
}
