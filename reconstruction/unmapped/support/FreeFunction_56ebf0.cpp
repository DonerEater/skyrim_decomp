// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the shape and the names follow unmapped/support/FreeFunction_56e880 of the merged pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0), which fills the other five rows of the same table.
// SPDX-License-Identifier: CC0-1.0
// 0x56ebf0 Function56ebf0
// CI hash: 0x56ebf0 ?Function56ebf0@@YAXXZ
// s_dispatch3204990: GUESS(low); placeholder name
// Adapted bodies: Function56e880, from unmapped/support/FreeFunction_56e880.cpp of the merged pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0)
#include "FreeFunction_56ebf0.h"

// The handler table at 0x3204990: a row for each kind of the first object, an entry in the row for each kind of the second.
// It is the table that FreeFunction_565570.h declares as g_dispatch3204990. It is static here because this function reads
// it only once although it stores through it, so the original presumably kept it private to one source file.
// The function at 0x566ec0, not reconstructed here, allocates the table.
// RULE-EXCEPTION: R2, the image reads the table's address once for six stores, which it cannot do for a variable that other files see;
// the merged FreeFunction_56e880.cpp declares the same table in the same way.
static Handler565570** s_dispatch3204990;

// Sets the handlers for the pairs whose first object is of kind g_kind32049a0.
void Function56ebf0()
{
    s_dispatch3204990[g_kind32049a0][g_kind32049a0] = &Function56f770;
    s_dispatch3204990[g_kind32049a0][g_kind32049a4] = &Function56f960;
    s_dispatch3204990[g_kind32049a0][g_kind32049ac] = &Function56f970;
    s_dispatch3204990[g_kind32049a0][g_kind32049a8] = &Function56f8c0;
    s_dispatch3204990[g_kind32049a0][g_kind32049b4] = &Function56f780;
    s_dispatch3204990[g_kind32049a0][g_kind32049b0] = &Function56f820;
}
