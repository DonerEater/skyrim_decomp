// Source exposure: mixed (the pinned image listing; declarations of FreeFunction_130fb00.h and through it of FreeFunction_13115a0.h, FreeFunction_1311a20.h and through them of bssystem/WebRequest_1353b50.h and ServiceQueue_13485b0.h, labelled there, with community declarations, CrashLogger PDB names and names from the public sibling decompilations).
// Code origin: adapted from the merged unit reconstruction/unmapped/support/FreeFunction_130fb00.cpp, which holds the other three instances of the same template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x130fcf0 NewOperation<OperationById_130fb00, CurrencyIdList1311a20, OptionalFlag_130fb00>
// CI hash: 0x130fcf0 ??$NewOperation@VOperationById_130fb00@@UCurrencyIdList1311a20@@UOptionalFlag_130fb00@@@@YAPEAVOperationById_130fb00@@AEBV?$shared_ptr@VServiceSession@@@std@@AEBUCurrencyIdList1311a20@@$$QEAUOptionalFlag_130fb00@@$$QEAV?$ServiceHolder@UResponse1310790@@@@@Z
// Adapted bodies: NewOperation, from reconstruction/unmapped/support/FreeFunction_130fb00.cpp
#include "FreeFunction_130fcf0.h"

template <class Operation, class List, class Option>
Operation* NewOperation(const std::shared_ptr<ServiceSession>& a_session, const List& a_list, Option&& a_option,
                        ServiceHolder<Response1310790>&& a_response)
{
    void* memory = g_allocator3356368.acquire(sizeof(Operation));
    return new (memory) Operation(a_session, a_list, std::forward<Option>(a_option), std::move(a_response));
}

template OperationById_130fb00* NewOperation<OperationById_130fb00, CurrencyIdList1311a20, OptionalFlag_130fb00>(
    const std::shared_ptr<ServiceSession>&, const CurrencyIdList1311a20&, OptionalFlag_130fb00&&, ServiceHolder<Response1310790>&&);
