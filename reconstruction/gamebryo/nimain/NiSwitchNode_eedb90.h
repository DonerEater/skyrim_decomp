// Source exposure: mixed (community headers; the names of the CrashLogger PDB; the pinned image listing; through NiNode_ee1330.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// NiNode, NiAVObject, NiObjectNET, NiTimeController, NiUpdateData, NiPointer: declared in NiNode_ee1330.h
// NiSwitchNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the start of the class
// NiSwitchNode::UpdateControllers: CRASHLOGGER_PDB(59818@2026.10.24)
// flags, index, unk12A, kUpdateOnlyActiveChild, kUpdateControllers: GUESS(low)
#pragma once

#include "NiNode_ee1330.h"

// Shows one of its children.
class NiSwitchNode : public NiNode
{
public:
    // A flag of the node: the children that are not shown are left alone.
    static constexpr std::uint16_t kUpdateOnlyActiveChild = 1;
    // A flag of an update: the controllers run too.
    static constexpr std::uint32_t kUpdateControllers = 1;

    void UpdateControllers(NiUpdateData& a_data) override;  // 25, compared: 0xeedb90

    std::uint16_t flags;   // 128
    std::uint16_t unk12A;  // 12A
    std::int32_t  index;   // 12C, the child that is shown, or a negative number
};
static_assert(offsetof(NiSwitchNode, index) == 0x12C, "NiSwitchNode::index offset");
