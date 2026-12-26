// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe91490 Ownere91490::AddVertex
// CI hash: 0xe91490 ?AddVertex@Ownere91490@@QEAAXPEAUChainOwner_e91490@@I@Z
// Adapted bodies: none
// chain, edge: GUESS(low)
#include "Ownere91490_e91490.h"

// Adds a vertex to a chain. A vertex on the height of the last one replaces it.
void Ownere91490::AddVertex(ChainOwner_e91490* a_owner, std::uint32_t a_vertex)
{
    if (a_owner && a_owner->chain) {
        Chain_e91490* chain = a_owner->chain;
        Edge_e91490*  edge = chain->edge;
        if (edge) {
            if (edge->lowerY == vertices.At(a_vertex & ~kSideFlag).y) {
                edge->lowerVertex = a_vertex & ~kSideFlag;
            } else if (a_vertex & kSideFlag) {
                AddRight(a_owner, a_vertex);
            } else {
                AddLeft(a_owner, a_vertex);
            }
        } else {
            StartEdge(chain, a_vertex);
        }
    }
}
