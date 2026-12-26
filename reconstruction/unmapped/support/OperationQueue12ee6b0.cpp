// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ee6b0 OperationQueue12ee6b0<Operation12ee6b0>::Start
// 0x12ee740 OperationQueue12ee6b0<Operation12ee740>::Start
// CI hash: 0x12ee6b0 ?Start@?$OperationQueue12ee6b0@VOperation12ee6b0@@@@QEAA?AVAsyncOperationProxy12ed4b0@@$$QEAV?$shared_ptr@VOperation12ee6b0@@@std@@@Z
// CI hash: 0x12ee740 ?Start@?$OperationQueue12ee6b0@VOperation12ee740@@@@QEAA?AVAsyncOperationProxy12ed4b0@@$$QEAV?$shared_ptr@VOperation12ee740@@@std@@@Z
// Adapted bodies: none.
#include "OperationQueue12ee6b0.h"

#include <utility>

// Gives the operation to the worker and returns a stand-in for it.
template <class Operation>
AsyncOperationProxy12ed4b0 OperationQueue12ee6b0<Operation>::Start(std::shared_ptr<Operation>&& a_operation)
{
    return worker.Start(std::move(a_operation));
}

template AsyncOperationProxy12ed4b0 OperationQueue12ee6b0<Operation12ee6b0>::Start(std::shared_ptr<Operation12ee6b0>&&);
template AsyncOperationProxy12ed4b0 OperationQueue12ee6b0<Operation12ee740>::Start(std::shared_ptr<Operation12ee740>&&);
