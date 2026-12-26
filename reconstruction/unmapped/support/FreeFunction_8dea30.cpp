// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x8dea30 Function8dea30
// Adapted bodies: none
#include "FreeFunction_8dea30.h"

// Runs the manager query when state68 is zero, transfers results, and returns whether state68 is 1.
bool Function8dea30(Request_8dea30* a_self)
{
    if (a_self->state68 == 0) {
        ScrapArray_8dea30 tempArray;
        a_self->state68 = GetManager_8dea30()->Query(
            SmartPtr_8dea30(a_self->ref00),
            &a_self->field08,
            &a_self->field38,
            &tempArray);
        Transfer_8dea30(&tempArray, &a_self->field70);
    }
    return a_self->state68 == 1;
}
