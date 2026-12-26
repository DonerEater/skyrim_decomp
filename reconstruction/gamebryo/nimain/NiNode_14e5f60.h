// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: declarations only; the base classes are those of the image's run-time type information
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiNode: EXE_RTTI
// children, DetachChild2, a_child: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot35 to Slot37: GUESS(low)
// a_alphaGroupIndex: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiNode::OnVisible: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiAVObject_675110.h"
#include "gamebryo/nimain/NiPointer_1ff8e0.h"
#include "gamebryo/nimain/NiTArray_3fa4e0.h"

// An object with others below it.
class NiNode : public NiAVObject
{
public:
    void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override;  // 34, callee at 0xee2cc0
    virtual void Slot35();                           // 35
    virtual void Slot36();                           // 36
    virtual void Slot37();                           // 37
    virtual void DetachChild2(NiAVObject* a_child);  // 38

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");
