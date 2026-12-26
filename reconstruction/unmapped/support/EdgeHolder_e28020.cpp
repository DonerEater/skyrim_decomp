// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe28020 EdgeHolder_e28020::Functione28020
#include "EdgeHolder_e28020.h"

// Snapshots *sourceState into a local state, advances while status == 3, and calls FinishEdge_e26980.
void EdgeHolder_e28020::Functione28020()
{
    EdgeCursor_e28020 cursor;
    cursor.index = 0u;
    EdgeState_e28020 localState(*sourceState);
    cursor.state = &localState;
    if (localState.status >= 0 && localState.status != 1)
    {
        do
        {
            AdvanceEdge_e2a5f0(&localState);
        } while (localState.status == 3);
    }
    FinishEdge_e26980(&cursor);
}
