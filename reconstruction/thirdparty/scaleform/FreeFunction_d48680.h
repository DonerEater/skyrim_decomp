// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/GFxMovieRoot (GFxMovieRoot::GetModalClip), for one focus group.
// SPDX-License-Identifier: CC0-1.0
// GetModalClip_d48680, a_group, a_movieRoot, modalHandle, clip: GUESS(low); the function is not named, it does for one group what GFxMovieRoot::GetModalClip does for a controller
// GFxFocusGroupDescr, GFxFocusGroupDescr::modalClip, GFxMovieRoot: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// GFxCharacterHandle, GFxASCharacter: GUESS(low); declared in the included header
#pragma once

#include "../../unmapped/support/GFxMovieRoot.h"

// Returns the modal clip of a focus group, or null when the group has none.
GFxASCharacter* GetModalClip_d48680(const GFxFocusGroupDescr* a_group, GFxMovieRoot* a_movieRoot);  // compared: 0xd48680
