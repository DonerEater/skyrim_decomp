// Source exposure: mixed (community headers; CrashLogger PDB names and layout; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: written from the listing; the cited sister body, which is the same function, was opened afterwards and only compared; the shared declarations are in the shared header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; the shared header names its own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_9_o2.cpp:399
// ChannelNameCompare, Functionbc21e0, a_channels, a_name, a_start, a_compare, kNotFound, channel, index: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include "gamebryo/nianimation/BSAnimationGraphManager_bc0480.h"

// guess: compares a channel with a name.
struct ChannelNameCompare
{
};

// guess: the index of the channel with the given name, or -1 when there is none.
std::int32_t Functionbc21e0(BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels, const BSFixedString& a_name, std::uint32_t a_start, const ChannelNameCompare& a_compare);
