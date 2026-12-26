// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through included headers).
// Code origin: original reconstruction from the pinned image listing; request, callback, and content types from included shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12caf20 CollectionCallable_12caf20::Invoke
// Adapted bodies: CallableBase::Invoke, the template of the merged unmapped/support/Callback.h, instantiated here.
#include "FreeFunction_12caf20.h"

// Handles a collection reply by notifying the matching async request callback and removing the request.
template void CollectionCallable_12caf20::Invoke(CollectionParams_12caf20&&);
