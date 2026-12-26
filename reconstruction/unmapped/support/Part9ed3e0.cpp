// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map symbol names, through the included header; the pinned image listing).
// Code origin: BSTObjectArena has the text of unmapped/support/BSTObjectArena_61aef0 in open pull request 4082 (commit 94f73a4b0a, same contributor, MIT); the element types and the owner are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ed3e0 Part9ed3e0::~Part9ed3e0
// CI hash: 0x9ed3e0 ??1Part9ed3e0@@QEAA@XZ
// Adapted bodies: BSTObjectArena::~BSTObjectArena and BSTObjectArena::ReleaseHeadPage from open pull request 4082 (commit 94f73a4b0a, same contributor, MIT), which follow the merged unmapped/support/Function_1054cc0; ItemArray9ed3e0::operator delete from the merged unmapped/support/Owner14ab970_14ab970.h (CC0-1.0).
#include "Part9ed3e0.h"

// Destroys the array of named items first, then the queue of blocks.
Part9ed3e0::~Part9ed3e0()
{
}
