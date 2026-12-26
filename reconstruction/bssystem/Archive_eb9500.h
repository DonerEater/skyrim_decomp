// Source exposure: mixed (through Archive_eb4ba0.h: community headers, symbol tables and sibling source; the pinned image listing).
// Code origin: the release steps follow the merged unit unmapped/support/Archive_eba4d0, whose destructor has them inlined; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeDirectorieseb9500, a_archive: GUESS(low); a free function that takes the archive first, because the merged class does not declare this member
// Archive, BSDirectoryEntry: from bssystem/Archive_eb4ba0.h, labelled there
#pragma once

#include "bssystem/Archive_eb4ba0.h"

// Frees the directory table of an archive and the file entries of every directory, unless they belong to someone else.
void FreeDirectorieseb9500(Archive* a_archive);  // compared: 0xeb9500
