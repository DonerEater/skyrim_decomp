// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13d8ff0.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// GetCatalogContentsByExternalId13d93f0: GUESS(low)
// a_factory, a_query, a_sessionId, response, session: GUESS(low) STANDIN; placeholder names
// CatalogContentsQuery1441770, FinishWithCode_13d8600, GetCatalogContentsRequest_1441770, ReleaseRequest_13d7eb0, g_noSession_3359f80: from unmapped/support/FreeFunction_13d8ff0.h, labelled there
// FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, MakeReleasing, MakeResponse, MakeWalletResponse, Session, Submit_13485b0, WalletResponseFactory, WalletResponsePtr, queue: from unmapped/support/FreeFunction_13128e0.h, labelled there
// Obj13109a0, ServiceResultCodes, kNotReady, kNoSession: from unmapped/support/Obj13109a0.h and unmapped/support/ServiceResultCodes.h, labelled there
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_13d8ff0.h"
#include "ServiceResultCodes.h"

Obj13109a0 GetCatalogContentsByExternalId13d93f0(std::uint64_t a_sessionId, const CatalogContentsQuery1441770& a_query, WalletResponseFactory* a_factory);  // compared: 0x13d93f0
