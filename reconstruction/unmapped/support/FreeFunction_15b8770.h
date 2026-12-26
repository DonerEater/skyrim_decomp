// Source exposure: mixed (the pinned image listing; community source LZ4 r131).
// SPDX-License-Identifier: BSD-2-Clause (LZ4 and its xxHash, Copyright (c) 2011-2015, Yann Collet; full text: licenses/LZ4.txt)
// Code origin: adapted from xxhash.h and xxhash.c of LZ4 r131 (pinned revision below) and checked against the pinned image.
// XXH_OK, XXH_ERROR, XXH_errorcode, ll, XXH32_state_t, XXH64_state_t, XXH32, input, len, seed, XXH32_digest, state_in, XXH32_update, XXH64, XXH64_digest: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// XXH64_reset, XXH64_update: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
#pragma once

#include <cstddef>

// Public part of xxHash: the results and the two states, of which only the size counts for a caller.
typedef enum { XXH_OK=0, XXH_ERROR } XXH_errorcode;
typedef struct { long long ll[ 6]; } XXH32_state_t;
typedef struct { long long ll[11]; } XXH64_state_t;

static_assert(sizeof(XXH32_state_t) == 0x30, "XXH32_state_t size");
static_assert(sizeof(XXH64_state_t) == 0x58, "XXH64_state_t size");

// Functions of xxhash.c that the image has at these addresses.
unsigned XXH32(const void* input, size_t len, unsigned seed);  // at 0x15b8770
unsigned int XXH32_digest(const XXH32_state_t* state_in);  // at 0x15b88e0
XXH_errorcode XXH32_update(XXH32_state_t* state_in, const void* input, size_t len);  // at 0x15b8a10
unsigned long long XXH64(const void* input, size_t len, unsigned long long seed);  // at 0x15b8ba0
unsigned long long XXH64_digest(const XXH64_state_t* state_in);  // at 0x15b8de0
XXH_errorcode XXH64_reset(XXH64_state_t* state_in, unsigned long long seed);  // at 0x15b8fd0
XXH_errorcode XXH64_update(XXH64_state_t* state_in, const void* input, size_t len);  // at 0x15b9020
