// Source exposure: mixed (the pinned image listing; declarations in the included merged headers).
// Code origin: original reconstruction from the pinned image listing; reuses layout and members from included headers.
// SPDX-License-Identifier: CC0-1.0
// 0x1425410 RequestJob_1425410::RequestJob_1425410
// CI hash: 0x1425410 ??0RequestJob_1425410@@QEAA@AEBVSessionHolder_1425410@@PEAXAEBQEAX$$QEAVMovedCallback14252e0@@@Z
// Adapted bodies: none
#include "RequestJob_1425410.h"

#include <utility>

// Constructs the job with session credentials, opaque context pointers, and a moved reply callback.
RequestJob_1425410::RequestJob_1425410(
    const SessionHolder_1425410& a_session,
    void*                        a_unk68,
    void* const&                 a_unk70,
    MovedCallback14252e0&&       a_callback) :
    token(a_session),
    unk68(a_unk68),
    unk70(a_unk70),
    callback(std::move(a_callback)),
    finished(false)
{
}
