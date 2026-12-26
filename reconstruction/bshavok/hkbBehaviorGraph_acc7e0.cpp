// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, also through hkbModifierGenerator_b03a80.h; through hkBool.h, momusdigital sibling declarations).
// Code origin: written from the pinned image listing; the owning array and the table with its deallocation follow hkbStateMachine_af1980 (reconstruction/bshavok/hkbStateMachine_af1980.h) in open pull request 4577 at 5a0fb00bf7 (contrib/batch-69, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xacc7e0 hkbBehaviorGraph_acc7e0::GlobalTransitionData::~GlobalTransitionData
// CI hash: 0xacc7e0 ??1GlobalTransitionData@hkbBehaviorGraph_acc7e0@@UEAA@XZ
// 0xad1460 hkbBehaviorGraph_acc7e0::Functionad1460
// CI hash: 0xad1460 ?Functionad1460@hkbBehaviorGraph_acc7e0@@QEAAXXZ
// Adapted bodies: ~OwnedArray_acc7e0, ~PointerMap_acc7e0 and HeapObject_acc7e0::operator delete, from ~OwnedArray_af1980, ~StateIndexMap_af1980 and its operator delete (bshavok/hkbStateMachine_af1980.h in open pull request 4577 at 5a0fb00bf7, same contributor, MIT)
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "hkbBehaviorGraph_acc7e0.h"

// Deletes the list and the table of every record, then every list in the fourth container; the containers release themselves.
hkbBehaviorGraph_acc7e0::GlobalTransitionData::~GlobalTransitionData()
{
    for (std::int32_t index = 0; index < unk10._size; ++index) {
        delete unk10._data[index].unk20;
        delete unk10._data[index].unk18;
    }
    for (auto it = unk40.GetFirst(); unk40.IsValid(it); it = unk40.GetNext(it)) {
        delete unk40.GetValue(it);
    }
}

// Gives back the clones of the nodes and empties both clone tables, then deletes what the graph keeps about its active nodes.
// NOTE: original tests only the first of the two clone tables for null.
void hkbBehaviorGraph_acc7e0::Functionad1460()
{
    if (nodeTemplateToCloneMap != nullptr) {
        for (auto it = nodeTemplateToCloneMap->GetFirst(); nodeTemplateToCloneMap->IsValid(it); it = nodeTemplateToCloneMap->GetNext(it)) {
            nodeTemplateToCloneMap->GetValue(it)->RemoveReference();
        }
        nodeTemplateToCloneMap->Clear();
        nodeCloneToTemplateMap->Clear();
    }
    delete activeNodes;
    activeNodes = nullptr;
    delete activeNodeTemplateToIndexMap;
    activeNodeTemplateToIndexMap = nullptr;
    delete activeNodesChildrenIndices;
    activeNodesChildrenIndices = nullptr;
}
