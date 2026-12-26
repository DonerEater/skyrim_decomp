// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x1430f50 MakeRequest1430f50
// CI hash: 0x1430f50 ?MakeRequest1430f50@@YA?AURequest1430f50@@$$QEAV?$shared_ptr@VSession@@@std@@$$QEAU?$RequestCallback@UReply1414630@@@@@Z
// Adapted bodies: none
#include "LoginTokenRequest1414380_1430f50.h"

#include <new>
#include <utility>

#include "../unmapped/support/Allocator3356368.h"

// Makes a request in memory of the library's allocator.
Request1430f50 MakeRequest1430f50(std::shared_ptr<Session>&& a_session, RequestCallback<Reply1414630>&& a_callback)
{
    void* const memory = g_allocator3356368.acquire(sizeof(LoginTokenRequest1414380));
    return { ::new (memory) LoginTokenRequest1414380(std::move(a_session), std::move(a_callback)), &Release1430f50 };
}
