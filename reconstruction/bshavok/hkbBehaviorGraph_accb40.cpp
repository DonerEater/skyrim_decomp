// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, also through hkbModifierGenerator_b03a80.h; through hkBool.h, momusdigital sibling declarations).
// Code origin: written from the pinned image listing; the member list of the graph and hkMemoryRouter are taken from hkbBehaviorGraph_acb240 (reconstruction/bshavok/hkbBehaviorGraph_acb240.h) and the empty table follows StateIndexMap_af1980 (reconstruction/bshavok/hkbStateMachine_af1980.h), both in open pull request 4577 at 5a0fb00bf7 (contrib/batch-69, same contributor, MIT); the class allocator follows the merged hkbNode.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xaccb40 hkbBehaviorGraph_accb40::Functionaccb40
// CI hash: 0xaccb40 ?Functionaccb40@hkbBehaviorGraph_accb40@@QEAAPEAV1@PEAVhkReferencedObject@@@Z
// Adapted bodies: AllocateFromHeap, from RouterHeap_acb240::Allocate (bshavok/hkbBehaviorGraph_acb240.h), and the constructor of PointerMap_accb40, from StateIndexMap_af1980 (bshavok/hkbStateMachine_af1980.h), both in open pull request 4577 at 5a0fb00bf7, same contributor, MIT; hkbBehaviorGraph_accb40::operator new, from hkReferencedObject::operator new of the merged bshavok/hkbNode.h (MIT)
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "hkbBehaviorGraph_accb40.h"

// Makes a new graph on the given root generator, or on this graph's own when none is given. The new graph gets this graph's data, name,
// variable mode, id maps, transition data and node numbering, and two empty clone tables of its own.
hkbBehaviorGraph_accb40* hkbBehaviorGraph_accb40::Functionaccb40(hkReferencedObject* a_rootGenerator)
{
    auto* clone = new hkbBehaviorGraph_accb40(a_rootGenerator ? a_rootGenerator : rootGenerator, data, true);
    clone->name = name;
    clone->variableMode = variableMode;
    clone->Functionacd790(eventIdMap);
    clone->Functionacd7e0(attributeIdMap);
    clone->Functionacd830(variableIdMap);
    clone->Functionacd880(characterPropertyIdMap);
    clone->Functionace880(globalTransitionData);
    clone->numStaticNodes = numStaticNodes;
    clone->nextUniqueId = nextUniqueId;
    clone->idToStateMachineTemplateMap = idToStateMachineTemplateMap;
    clone->nodeTemplateToCloneMap = new PointerMap_accb40;
    clone->nodeCloneToTemplateMap = new PointerMap_accb40;
    return clone;
}
