// Source exposure: mixed (the pinned image listing; declarations of FreeFunction_130fb00.h and through it of FreeFunction_13115a0.h, FreeFunction_1311a20.h and through them of bssystem/WebRequest_1353b50.h and ServiceQueue_13485b0.h, labelled there, with community declarations, CrashLogger PDB names and names from the public sibling decompilations).
// Code origin: adapted from the merged unit reconstruction/unmapped/support/FreeFunction_130fb00.cpp, which holds the other three instances of the same template.
// SPDX-License-Identifier: CC0-1.0
// NewOperation, OperationById_130fb00, OptionalFlag_130fb00, a_session, a_list, a_option, a_response: GUESS(low); from FreeFunction_130fb00.h, labelled there
// CurrencyIdList1311a20: GUESS(low); from FreeFunction_1311a20.h, labelled there
#pragma once

#include "FreeFunction_130fb00.h"

// The same template as in the included header, declared again for the instance that is compared here.
template <class Operation, class List, class Option>
Operation* NewOperation(const std::shared_ptr<ServiceSession>& a_session, const List& a_list, Option&& a_option,
                        ServiceHolder<Response1310790>&& a_response);  // compared here: 0x130fcf0
