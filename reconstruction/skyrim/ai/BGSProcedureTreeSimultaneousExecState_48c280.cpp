// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling source names through the included merged header; the pinned image listing).
// Code origin: written from the pinned image listing; Find follows the merged unit skyrim/ai/BGSProcedureBase_45d070 (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x48c280 BGSProcedureTreeSimultaneousExecState::LoadGame
// CI hash: 0x48c280 ?LoadGame@BGSProcedureTreeSimultaneousExecState@@UEAAXPEAVBGSLoadGameBuffer@@PEAX@Z
// Adapted bodies: ExecStateFactories::Find follows BGSProcedureBase::Function45d070 in skyrim/ai/BGSProcedureBase_45d070.cpp
#include "BGSProcedureTreeSimultaneousExecState_48c280.h"

// Reads the number of children, makes room for them, then reads for each its value and the name of its state, makes a
// state of that name and lets it load itself.
void BGSProcedureTreeSimultaneousExecState::LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context)
{
    const std::uint32_t childCount = LoadVariable637e10(a_buffer);
    children.Resize(childCount);
    for (std::uint32_t i = 0; i < childCount; ++i) {
        SimChildEntry& entry = children.Data()[i];
        a_buffer->LoadDataEndian(&entry.field00, sizeof(entry.field00), sizeof(entry.field00));
        BSFixedString typeName;
        ReadBSFixedString637c30(a_buffer, &typeName);
        IProcedureTreeExecState* child = nullptr;
        ExecStateFactory*        factory = ExecStateFactories::Get45adc0()->Find(typeName);
        if (factory) {
            child = factory->Create();
        }
        entry.child08 = child;
        if (child) {
            child->LoadGame(a_buffer, a_context);
        }
    }
}
