// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4469c0 PerkTreeVisitorBase::PerkTreeVisitorBase
// CI hash: 0x4469c0 ??0PerkTreeVisitorBase@@QEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1417079f0.cpp:501 PerkTreeVisitorBase::PerkTreeVisitorBase (CC0-1.0)
// Adapted bodies: PerkTreeVisitorBase::PerkTreeVisitorBase from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "PerkTreeVisitorBase_4469c0.h"

// Starts with room for sixteen nodes.
PerkTreeVisitorBase::PerkTreeVisitorBase() : visited(16)
{
}
