// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x13a66d0 MakeRequest13a66d0
// CI hash: 0x13a66d0 ?MakeRequest13a66d0@@YA?AURequest13a66d0@@$$QEAV?$shared_ptr@VSession@@@std@@$$QEAU?$RequestCallback@UReply13ae2a0@@@@@Z
// Adapted bodies: none
#include "AccountRequest13addd0_13a66d0.h"

#include <new>
#include <utility>

#include "../unmapped/support/Allocator3356368.h"

// Makes a request in memory of the library's allocator.
Request13a66d0 MakeRequest13a66d0(std::shared_ptr<Session>&& a_session, RequestCallback<Reply13ae2a0>&& a_callback)
{
    void* const memory = g_allocator3356368.acquire(sizeof(AccountRequest13addd0));
    return { ::new (memory) AccountRequest13addd0(std::move(a_session), std::move(a_callback)), &Release13a66d0 };
}
