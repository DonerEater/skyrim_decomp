// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10e29a0 Function10e29a0
// Adapted bodies: none
// Function10e29a0, Node_10e29a0, List_10e29a0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Node_10e29a0
{
    Node_10e29a0* prev_00;
    Node_10e29a0* next_08;
};

struct List_10e29a0
{
    Node_10e29a0* head_00;
    Node_10e29a0* tail_08;
};

void Function10e29a0(List_10e29a0* self, Node_10e29a0* node);
