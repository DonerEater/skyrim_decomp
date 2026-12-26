// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x123fc90 AStarQueue_123fc90<>::RemoveNode
// CI hash: 0x123fc90 ?RemoveNode@?$AStarQueue_123fc90@UBSPathSmootherPOVNode@@UBSPathSmootherPOVLink@@@@QEAAXPEAV?$AStarNode_123fc90@UBSPathSmootherPOVNode@@UBSPathSmootherPOVLink@@@@@Z
// Adapted bodies: none; 0x4e6990 is the same function of another search.
#include "AStarQueue_123fc90.h"

// Takes a node of this search out of its list.
template void AStarQueue_123fc90<BSPathSmootherPOVNode, BSPathSmootherPOVLink>::RemoveNode(AStarNode_123fc90<BSPathSmootherPOVNode, BSPathSmootherPOVLink>*);
