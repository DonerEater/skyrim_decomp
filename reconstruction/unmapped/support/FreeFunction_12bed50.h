// Source exposure: mixed (community headers through Obj12bdab0_12bdab0.h; the pinned image listing, RTTI and std::function tables; CrashLogger PDB names through Account_12a3ca0.h).
// Code origin: original reconstruction from the pinned image listing, patterned after unmapped/support/Obj12bdab0_12bdab0.cpp; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj12bdab0, ContentCallback, BSPlatform::BNetResult, BSPlatform::BSUserContent, BSPlatform::searchResultHandler, BSTArray, ClearContent12bdab0, CopyContent12c1b50, Wait_12b2be0: from Obj12bdab0_12bdab0.h (labelled there)
// Function12bed50, SearchOwner_12bed50, Subject_12bed50, Start12c0980: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <memory>

#include "Obj12bdab0_12bdab0.h"

struct Subject_12bed50;

class SearchOwner_12bed50 : public Obj12bdab0
{
public:
    std::shared_ptr<BSPlatform::searchResultHandler> Start12c0980(const Subject_12bed50* a_subject, ContentCallback a_callback);  // compared callee: 0x12c0980
};

// Clears a_out; when enabled, starts a content search for a_subject, waits for all request IDs, and returns the recorded result.
BSPlatform::BNetResult Function12bed50(SearchOwner_12bed50* a_self, const Subject_12bed50* a_subject, BSTArray<BSPlatform::BSUserContent>& a_out);  // compared: 0x12bed50
