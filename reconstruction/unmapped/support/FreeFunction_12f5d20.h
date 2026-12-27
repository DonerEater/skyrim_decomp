// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f5d20, Environment12f5d20, environment, g_devName1ad2b30, g_testName1844988, g_intName1843680, g_certName1ad2b5c, g_prodName1ad2b64, g_noName1b58020: GUESS(low)
// The enumerators: GUESS(low); named after the text each one gets
#pragma once

// The service environment the game talks to.
enum Environment12f5d20
{
    kEnvironmentDev = 1,
    kEnvironmentTest = 2,
    kEnvironmentInt = 3,
    kEnvironmentCert = 4,
    kEnvironmentProd = 5,
    kEnvironmentTest2 = 6,
    kEnvironmentInt2 = 7,
    kEnvironmentUnnamed = 8
};

extern const char g_devName1ad2b30[];
extern const char g_testName1844988[];
extern const char g_intName1843680[];
extern const char g_certName1ad2b5c[];
extern const char g_prodName1ad2b64[];
extern const char g_noName1b58020[];  // the empty text

const char* Function12f5d20(int environment);  // compared: 0x12f5d20
