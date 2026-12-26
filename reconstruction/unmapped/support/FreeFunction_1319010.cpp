// Source exposure: mixed (type names in the pinned image; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1319010 Function1319010
// CI hash: 0x1319010 ?Function1319010@@YA?AV?$UniquePtr@VAcceptOperation13a8170@@@bnet@@AEBV?$shared_ptr@VSession@@@std@@AEBUDocumentIds@@AEBVCallbackQueues@@AEAV?$UniquePtr@V?$Callback@V?$UniquePtr@V?$FixedVector@VDocumentResult@Legal@bnet@@$04$00$00V?$StdAllocator@VDocumentResult@Legal@bnet@@@impl@3@@impl@bnet@@@bnet@@VAcceptDocumentsStatus@Legal@2@@bnet@@@2@@Z
// Adapted bodies: none.
#include "FreeFunction_1319010.h"

// Makes an operation that accepts documents, in the library's own memory.
bnet::UniquePtr<AcceptOperation13a8170> Function1319010(const std::shared_ptr<Session>& a_session, const DocumentIds& a_documents, const CallbackQueues& a_queues, bnet::UniquePtr<AcceptDocumentsCallback>& a_callback)
{
    void* const memory = g_allocator3356368.acquire(sizeof(AcceptOperation13a8170));
    return bnet::UniquePtr<AcceptOperation13a8170>(new (memory) AcceptOperation13a8170(a_session, a_documents, a_queues, std::move(a_callback)), DeleteOperation_1319370);
}
