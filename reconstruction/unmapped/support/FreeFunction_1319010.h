// Source exposure: mixed (type names in the pinned image; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1319010, a_session, a_documents, a_queues, a_callback: GUESS(low)
// AcceptOperation13a8170, DocumentIds, CallbackQueues, AcceptDocumentsCallback, Session, DeleteOperation_1319370: declared in FreeFunction_13199c0.h and the headers it includes
// Allocator3356368: declared in the included header
#pragma once

#include "Allocator3356368.h"
#include "FreeFunction_13199c0.h"

bnet::UniquePtr<AcceptOperation13a8170> Function1319010(const std::shared_ptr<Session>& a_session, const DocumentIds& a_documents, const CallbackQueues& a_queues, bnet::UniquePtr<AcceptDocumentsCallback>& a_callback);  // compared: 0x1319010
