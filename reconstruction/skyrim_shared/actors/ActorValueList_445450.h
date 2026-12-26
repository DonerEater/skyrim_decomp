// Source exposure: mixed (the pinned image listing; community declarations through ActorValueList_4453e0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ClampWholeValue445450, Clamp, a_index, a_value, a_lowest, a_highest, value, info: GUESS(low)
// ActorValueList, ActorValueInfo, g_list219dec8: from skyrim_shared/actors/ActorValueList_4453e0.h, labelled there
#pragma once

#include <cstdint>

#include "skyrim_shared/actors/ActorValueList_4453e0.h"

// Keeps a whole number in the range of its actor value, like ActorValueList::ClampValue, and rounds the result down.
std::int32_t ClampWholeValue445450(std::int32_t a_index, std::int32_t a_value);  // compared: 0x445450
