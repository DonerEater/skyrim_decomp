// Source exposure: mixed (the pinned image listing; declarations of FreeFunction_13115a0.h and FreeFunction_1311a20.h and through them of bssystem/WebRequest_1353b50.h and ServiceQueue_13485b0.h, labelled there, with community declarations, CrashLogger PDB names and names from the public sibling decompilations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NewOperation, OperationByExternalId_130fb00, OperationById_130fb00, OptionalFlag_130fb00, OptionalFlag_130fb00::OptionalFlag_130fb00, value, hasValue, a_session, a_list, a_option, a_response, a_value, a_other, memory: GUESS(low) STANDIN; the two operations are those that FreeFunction_13115a0.h and FreeFunction_1311a20.h declare with an option type that can neither be made from a value nor moved
// ExternalIdList13115a0, Response1310790: from unmapped/support/FreeFunction_13115a0.h, labelled there
// CurrencyIdList1311a20: from unmapped/support/FreeFunction_1311a20.h, labelled there
// WebRequest, ServiceSession, ServiceHolder, g_allocator3356368: from bssystem/WebRequest_1353b50.h and unmapped/support/ServiceQueue_13485b0.h, labelled there
#pragma once

#include <memory>
#include <new>
#include <utility>

#include "FreeFunction_13115a0.h"
#include "FreeFunction_1311a20.h"

// A flag that may be absent.
struct OptionalFlag_130fb00
{
    OptionalFlag_130fb00(const bool& a_value) :
        hasValue(true)
    {
        value = a_value;
    }

    // Takes the value over and leaves the other one without it.
    OptionalFlag_130fb00(OptionalFlag_130fb00&& a_other) :
        hasValue(a_other.hasValue)
    {
        if (a_other.hasValue) {
            value = a_other.value;
            a_other.hasValue = false;
        }
    }

    // Clears the value, as the merged OptionalFlag in WebRequest_1353b50.h does.
    ~OptionalFlag_130fb00()
    {
        if (hasValue) {
            hasValue = false;
        }
    }

    bool value;     // 00
    bool hasValue;  // 01
};

// The request that names currencies by their external ids.
class OperationByExternalId_130fb00 : public WebRequest<Response1310790>
{
public:
    OperationByExternalId_130fb00(std::shared_ptr<ServiceSession> a_session, ExternalIdList13115a0 a_list, OptionalFlag_130fb00 a_option,
                                  ServiceHolder<Response1310790>&& a_response);  // callee at 0x139f2e0
};
static_assert(sizeof(OperationByExternalId_130fb00) == 0x23040, "OperationByExternalId_130fb00 size");

// The request that names them by their numbers.
class OperationById_130fb00 : public WebRequest<Response1310790>
{
public:
    OperationById_130fb00(std::shared_ptr<ServiceSession> a_session, CurrencyIdList1311a20 a_list, OptionalFlag_130fb00 a_option,
                          ServiceHolder<Response1310790>&& a_response);  // callee at 0x139f530
};
static_assert(sizeof(OperationById_130fb00) == 0x23040, "OperationById_130fb00 size");

// Builds an operation in memory from the host's allocator.
template <class Operation, class List, class Option>
Operation* NewOperation(const std::shared_ptr<ServiceSession>& a_session, const List& a_list, Option&& a_option,
                        ServiceHolder<Response1310790>&& a_response);  // compared: 0x130fb00, 0x130fba0 and 0x130fc50
