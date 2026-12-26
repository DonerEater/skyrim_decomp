// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing over the merged Object130a390.h; Start follows OperationList::Start and OnlineClient::Start in unmapped/support/FreeFunction_1321020.h (this project, CC0-1.0).
// Adapted bodies: OperationList1319670::Start and OnlineClient1319670::Start, from OperationList::Start and OnlineClient::Start (unmapped/support/FreeFunction_1321020.h, this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x1319670 OnlineClient1319670::Start
#include "OnlineClient1319670.h"

// Starts a_operation on the client's operation list and returns its proxy.
bnet::AsyncOperationProxy OnlineClient1319670::Start(bnet::UniquePtr<Operation1319670>&& a_operation)
{
    return operations.Start(std::move(a_operation));
}
