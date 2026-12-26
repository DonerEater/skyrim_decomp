// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe28120 EdgeState_e28120::Functione28120
#include "EdgeState_e28120.h"

// Snapshots *this into a local state, advances while status == 3, and calls FinishEdge_e26980.
void EdgeState_e28120::Functione28120()
{
    EdgeCursor_e28120 cursor;
    EdgeState_e28120 localState(*this);
    cursor.state = &localState;
    cursor.index = 0u;
    if (localState.status >= 0 && localState.status != 1)
    {
        do
        {
            AdvanceEdge_e2a5f0(&localState);
        } while (localState.status == 3);
    }
    FinishEdge_e26980(&cursor);
}
