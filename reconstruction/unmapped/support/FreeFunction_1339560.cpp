// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1339560 Callable_1339560::Slot02
// Adapted bodies: none
#include "FreeFunction_1339560.h"

// Copies the captured handler and binds it into a type-erased callable wrapper.
UniquePtr_1339560<BaseCallback_1339560> Callable_1339560::Slot02(void* a_storage, std::size_t a_capacity)
{
    Handler_1339560 copy(capture);
    return Binder_1339560::Bind<CallableBase_1339560, Callable_1339560, &CleanupInline_133b740, &CleanupHeap_1331e30, Handler_1339560>(
        std::move(copy), a_storage, a_capacity);
}
