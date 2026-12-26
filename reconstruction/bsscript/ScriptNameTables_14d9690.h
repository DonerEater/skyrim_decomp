// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class comes from the included header of the unit for 0x14d9590.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptNameTables_14d9690: GUESS(low) STANDIN; a view of ScriptNameTables that adds the setter of the second pair
// SetSecondPair, a_index, a_left, a_right: GUESS(low)
#pragma once

#include "bsscript/ScriptNameTables_14d9590.h"

class ScriptNameTables_14d9690 : public ScriptNameTables
{
public:
    void SetSecondPair(std::uint32_t a_index, const BSFixedString& a_left, const BSFixedString& a_right);  // compared: 0x14d9690
};
