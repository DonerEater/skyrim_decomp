// Source exposure: mixed (the pinned image listing; declarations of FreeFunction_13115a0.h and FreeFunction_1311a20.h and through them of bssystem/WebRequest_1353b50.h and ServiceQueue_13485b0.h, labelled there, with community declarations, CrashLogger PDB names and names from the public sibling decompilations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x130fb00 NewOperation<OperationByExternalId_130fb00, ExternalIdList13115a0, const bool&>
// CI hash: 0x130fb00 ??$NewOperation@VOperationByExternalId_130fb00@@UExternalIdList13115a0@@AEB_N@@YAPEAVOperationByExternalId_130fb00@@AEBV?$shared_ptr@VServiceSession@@@std@@AEBUExternalIdList13115a0@@AEB_N$$QEAV?$ServiceHolder@UResponse1310790@@@@@Z
// 0x130fba0 NewOperation<OperationByExternalId_130fb00, ExternalIdList13115a0, OptionalFlag_130fb00>
// CI hash: 0x130fba0 ??$NewOperation@VOperationByExternalId_130fb00@@UExternalIdList13115a0@@UOptionalFlag_130fb00@@@@YAPEAVOperationByExternalId_130fb00@@AEBV?$shared_ptr@VServiceSession@@@std@@AEBUExternalIdList13115a0@@$$QEAUOptionalFlag_130fb00@@$$QEAV?$ServiceHolder@UResponse1310790@@@@@Z
// 0x130fc50 NewOperation<OperationById_130fb00, CurrencyIdList1311a20, const bool&>
// CI hash: 0x130fc50 ??$NewOperation@VOperationById_130fb00@@UCurrencyIdList1311a20@@AEB_N@@YAPEAVOperationById_130fb00@@AEBV?$shared_ptr@VServiceSession@@@std@@AEBUCurrencyIdList1311a20@@AEB_N$$QEAV?$ServiceHolder@UResponse1310790@@@@@Z
// Adapted bodies: none
#include "FreeFunction_130fb00.h"

template <class Operation, class List, class Option>
Operation* NewOperation(const std::shared_ptr<ServiceSession>& a_session, const List& a_list, Option&& a_option,
                        ServiceHolder<Response1310790>&& a_response)
{
    void* memory = g_allocator3356368.acquire(sizeof(Operation));
    return new (memory) Operation(a_session, a_list, std::forward<Option>(a_option), std::move(a_response));
}

template OperationByExternalId_130fb00* NewOperation<OperationByExternalId_130fb00, ExternalIdList13115a0, const bool&>(
    const std::shared_ptr<ServiceSession>&, const ExternalIdList13115a0&, const bool&, ServiceHolder<Response1310790>&&);
template OperationByExternalId_130fb00* NewOperation<OperationByExternalId_130fb00, ExternalIdList13115a0, OptionalFlag_130fb00>(
    const std::shared_ptr<ServiceSession>&, const ExternalIdList13115a0&, OptionalFlag_130fb00&&, ServiceHolder<Response1310790>&&);
template OperationById_130fb00* NewOperation<OperationById_130fb00, CurrencyIdList1311a20, const bool&>(
    const std::shared_ptr<ServiceSession>&, const CurrencyIdList1311a20&, const bool&, ServiceHolder<Response1310790>&&);
