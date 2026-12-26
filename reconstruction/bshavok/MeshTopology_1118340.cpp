// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1118340 MeshTopology_1118340::MarkConnectedFaces
// Adapted bodies: none
#include "MeshTopology_1118340.h"

// Traverses faces reachable from the starting half-edge and marks their half-edges visited.
void MeshTopology_1118340::MarkConnectedFaces(HalfEdge_1118340* a_startEdge)
{
    HalfEdge_1118340* const edgeBase = edges;
    EdgeStack_1118340 stack;
    stack.PushBack(a_startEdge);
    while (stack.size != 0) {
        HalfEdge_1118340* const faceStart = stack.data[static_cast<std::intptr_t>(stack.size) - 1];
        --stack.size;
        HalfEdge_1118340* edge = faceStart;
        do {
            edge = &edgeBase[edge->nextIndex];
            edge->visited = 1;
        } while (edge != faceStart);

        edge = faceStart;
        do {
            edge = &edgeBase[edge->nextIndex];
            HalfEdge_1118340* const opposite = &edgeBase[edge->oppositeIndex];
            if (opposite->visited == 0) {
                stack.PushBack(opposite);
            }
        } while (edge != faceStart);
    }
}
