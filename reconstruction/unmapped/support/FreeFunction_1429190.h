// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1429190, Function13e66e0, Function13e6bd0, Function142acc0: GUESS(low)
#pragma once

#include <cstdint>

struct Context_1429190;
struct Node_1429190;

struct Inner_1429190
{
    Context_1429190* ctx00;
};

struct Outer_1429190
{
    Inner_1429190* inner00;
};

int32_t Function13e66e0(Context_1429190* a_ctx, const char* a_key, double* a_out);
int32_t Function13e6bd0(Context_1429190* a_ctx, const char* a_key, Node_1429190** a_outNode);
int32_t Function142acc0(Node_1429190* a_node);

int32_t Function1429190(Outer_1429190* a_self, const char* a_key, double* a_out);  // compared: 0x1429190
