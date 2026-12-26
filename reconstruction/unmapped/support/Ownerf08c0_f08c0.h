// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf08c0, Functionf08c0, g_texts3340820, g_text20d32f8, g_text20d3300, g_text20d3308, g_text20d3310, g_text20d3318, g_text20d3320, g_text20d3328, g_text20d3330, g_text20d3338, g_text20d3340, g_text20d3348, g_text20d3350, g_text20d3358, g_text20d3360, g_text20d3368, g_text20d3370, g_text20d3378, g_text20d3380: GUESS(low)
#pragma once

// Each of these globals holds the address of one text. The texts themselves are
// not given here, and the globals are not yet defined in this repository.
extern const char* g_text20d32f8;  // 0x20d32f8
extern const char* g_text20d3300;  // 0x20d3300
extern const char* g_text20d3308;  // 0x20d3308
extern const char* g_text20d3310;  // 0x20d3310
extern const char* g_text20d3318;  // 0x20d3318
extern const char* g_text20d3320;  // 0x20d3320
extern const char* g_text20d3328;  // 0x20d3328
extern const char* g_text20d3330;  // 0x20d3330
extern const char* g_text20d3338;  // 0x20d3338
extern const char* g_text20d3340;  // 0x20d3340
extern const char* g_text20d3348;  // 0x20d3348
extern const char* g_text20d3350;  // 0x20d3350
extern const char* g_text20d3358;  // 0x20d3358
extern const char* g_text20d3360;  // 0x20d3360
extern const char* g_text20d3368;  // 0x20d3368
extern const char* g_text20d3370;  // 0x20d3370
extern const char* g_text20d3378;  // 0x20d3378
extern const char* g_text20d3380;  // 0x20d3380

// The table that the compared function fills with the addresses of the texts.
extern const char* g_texts3340820[18];  // 0x3340820

class Ownerf08c0
{
public:
    // Fills the table of eighteen texts: each entry takes the address one of the eighteen globals holds, in an order of its own.
    static void Functionf08c0();
};
