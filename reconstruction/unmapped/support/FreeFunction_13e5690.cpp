// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13e5690 Function13e5690
// CI hash: 0x13e5690 ?Function13e5690@@YA?AUOperationPointer13e5690@@AEAV?$unique_ptr@URequest13e5690@@U?$default_delete@URequest13e5690@@@std@@@std@@PEAUListener13e5690@@AEBUOptionalNumber13e5690@@@Z
// Adapted bodies: none.
#include "FreeFunction_13e5690.h"

// Sets the time limit of the request and makes the operation that sends it.
OperationPointer13e5690 Function13e5690(std::unique_ptr<Request13e5690>& a_request, Listener13e5690* a_listener, const OptionalNumber13e5690& a_timeout)
{
    a_request->timeout = a_timeout;
    OperationPointer13e5690 operation(new (g_allocator3356368.acquire(sizeof(Operation13e5690))) Operation13e5690(a_request, a_listener), DeleteOperation13e5520);
    return OperationPointer13e5690(std::move(operation));
}
