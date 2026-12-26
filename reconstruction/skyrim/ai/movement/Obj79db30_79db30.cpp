// Source exposure: mixed (community declarations; the image's run-time type information; permitted sibling game code through the merged type-name accessors; the pinned image listing).
// Code origin: original, from the pinned image listing; the small array with its adapted accessor and destructor comes from Obj79b960_79b960.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x79db30 Obj79db30::Obj79db30
// CI hash: 0x79db30 ??0Obj79db30@@QEAA@XZ
// 0x79de50 Obj79de50::Obj79de50
// CI hash: 0x79de50 ??0Obj79de50@@QEAA@XZ
// 0x7a0090 Obj7a0090::Obj7a0090
// CI hash: 0x7a0090 ??0Obj7a0090@@QEAA@XZ
// Adapted bodies: BSTSmallArrayHeapAllocator::GetData and BSTSmallArray::~BSTSmallArray, through Obj79b960_79b960.h, as in the merged bscore/BSTSmallArray_19aa30.h.
#include "Obj79db30_79db30.h"

// Writes an empty list of type names into the buffer, then lists five movement interfaces, the third with that buffer, and one agent.
Obj79db30::Obj79db30()
{
    TypeNames79db30 typeNames;
    typeNames.Write(typeNameBuffer);

    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf11d34e0::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1224a00::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1223840::QClassType(), typeNameBuffer));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf121b970::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1230c40::QClassType()));

    agentEntries.Append(TypeEntry79db30(MovementTweenerAgentNodeFollower::QClassAgentType()));
}

// Writes one type name into the buffer and lists the same five interfaces, the third with that buffer; the named type is the only agent.
Obj79de50::Obj79de50()
{
    TypeNames79db30 typeNames;
    typeNames.push_back(ClassTypeLeaf7a2b00::QClassType());
    typeNames.Write(typeNameBuffer);

    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf11d34e0::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1224a00::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1223840::QClassType(), typeNameBuffer));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1230c40::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf121b970::QClassType()));

    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf7a2b00::QClassType()));
}

// Writes one type name into the buffer and lists five interfaces, the third under a name and with that buffer, and three agents, the first under the same name.
Obj7a0090::Obj7a0090()
{
    TypeNames79db30 typeNames;
    typeNames.push_back(ClassTypeLeaf7a2b00::QClassType());
    typeNames.Write(typeNameBuffer);

    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf11d34e0::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1224a00::QClassType()));
    Function7a1660(&interfaceEntries, &ClassTypeLeaf1223840::QClassType(), &ClassTypeLeaf1233270::QClassType(), typeNameBuffer.bytes);
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1230c40::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf121b970::QClassType()));

    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf7a2b00::QClassType(), ClassTypeLeaf1233270::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf1233270::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf7aad00::QClassType()));
}
