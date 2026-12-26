// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10e2a30 Function10e2a30
// Adapted bodies: none
// Function10e2a30, Node_10e2a30, List_10e2a30: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Node_10e2a30
{
    Node_10e2a30* prev_00;
    Node_10e2a30* next_08;
};

struct List_10e2a30
{
    Node_10e2a30* head_00;
    Node_10e2a30* tail_08;
};

void Function10e2a30(List_10e2a30* self, Node_10e2a30* node);
