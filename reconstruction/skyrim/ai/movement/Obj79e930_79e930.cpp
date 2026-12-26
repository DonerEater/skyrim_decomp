// Source exposure: mixed (community declarations; the image's run-time type information; permitted sibling game code through the merged type-name accessors; the pinned image listing).
// Code origin: the stand-ins and the shape of the constructors follow Obj79db30_79db30 and Obj79b960_79b960 of pull request 4603 at b1d25081d4, same contributor, MIT; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x79e930 Obj79e930::Obj79e930
// CI hash: 0x79e930 ??0Obj79e930@@QEAA@XZ
// 0x79fbf0 Obj79fbf0::Obj79fbf0
// CI hash: 0x79fbf0 ??0Obj79fbf0@@QEAA@XZ
// Adapted bodies: Obj79db30::Obj79db30 with its inline helpers, from Obj79db30_79db30 and Obj79b960_79b960 (pull request 4603 at b1d25081d4, same contributor, MIT); there BSTSmallArrayHeapAllocator::GetData follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT), and BSTSmallArray::~BSTSmallArray the merged bscore/BSTSmallArray_19aa30.h.
#include "Obj79e930_79e930.h"

// Writes two type names into one buffer and the number 0 into the other, then lists five interfaces, the third with the names, and the two named types as agents, the first with the number.
Obj79e930::Obj79e930()
{
    TypeNames79e930 typeNames;
    typeNames.push_back(MovementHandlerAgentPlayerControls::QClassAgentType());
    typeNames.push_back(ClassTypeLeaf7a56f0::QClassType());
    typeNames.Write(typeNameBuffer);
    valueBuffer.Write(0);

    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf11d34e0::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1224a00::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1223840::QClassType(), typeNameBuffer));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1230c40::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf121b970::QClassType()));

    agentEntries.Append(TypeEntry79db30(MovementHandlerAgentPlayerControls::QClassAgentType(), valueBuffer));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf7a56f0::QClassType()));
}

// Writes two type names into one buffer and the number 1 into the other, then lists five interfaces, the third under a name and with the names, and four agents, the first under the same name and with the number.
Obj79fbf0::Obj79fbf0()
{
    TypeNames79e930 typeNames;
    typeNames.push_back(MovementHandlerAgentPlayerControls::QClassAgentType());
    typeNames.push_back(ClassTypeLeaf7a56f0::QClassType());
    typeNames.Write(typeNameBuffer);
    valueBuffer.Write(1);

    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf11d34e0::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1224a00::QClassType()));
    Function7a1660(&interfaceEntries, &ClassTypeLeaf1223840::QClassType(), &ClassTypeLeaf1233270::QClassType(), typeNameBuffer.bytes);
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1230c40::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf121b970::QClassType()));

    Function7a15e0(this, MovementHandlerAgentPlayerControls::QClassAgentType(), ClassTypeLeaf1233270::QClassType(), valueBuffer.bytes);
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf7a56f0::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf1233270::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf7aad00::QClassType()));
}
