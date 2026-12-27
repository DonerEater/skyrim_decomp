// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f5d20 Function12f5d20
// CI hash: 0x12f5d20 ?Function12f5d20@@YAPEBDH@Z
// Adapted bodies: none.
#include "FreeFunction_12f5d20.h"

// Returns the name an environment is reported under. The last environment has none, and neither has an unknown one.
const char* Function12f5d20(int environment)
{
    switch (environment) {
    case kEnvironmentDev:
        return g_devName1ad2b30;
    case kEnvironmentTest:
    case kEnvironmentTest2:
        return g_testName1844988;
    case kEnvironmentInt:
    case kEnvironmentInt2:
        return g_intName1843680;
    case kEnvironmentCert:
        return g_certName1ad2b5c;
    case kEnvironmentProd:
        return g_prodName1ad2b64;
    case kEnvironmentUnnamed:
        return g_noName1b58020;
    default:
        return g_noName1b58020;
    }
}
