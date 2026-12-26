// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the search follows the matched 0xeeae90 (reconstruction/gamebryo/nimain/NiAVObject_eeae90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject_eeaf80: GUESS(low); view of NiAVObject
// RemoveExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// DeleteExtraData, a_key: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_index: GUESS(low)
#pragma once

#include "NiAVObject_eeae90.h"

// View of the merged NiAVObject, which does not declare these two members.
class NiAVObject_eeaf80 : public NiAVObject
{
public:
    bool RemoveExtraData(const BSFixedString& a_key);  // compared: 0xeeaf80
    void DeleteExtraData(std::uint16_t a_index);       // callee at 0xeeb6d0
};
