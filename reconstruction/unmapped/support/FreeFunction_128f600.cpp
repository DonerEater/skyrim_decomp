// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of 0x128f4e0 (unmapped/support/FreeFunction_128f4e0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none from outside this project; the body follows this project's own unit of 0x128f4e0.
// 0x128f600 GetEnvironmentName_128f600
// CI hash: 0x128f600 ?GetEnvironmentName_128f600@@YAPEBDH@Z
#include "FreeFunction_128f600.h"

#include "FreeFunction_143c2a0.h"

// Returns the name of environment one to eight and a marker text for others.
const char* GetEnvironmentName_128f600(int a_environment)
{
    switch (a_environment) {
    case 1:
        return gEnvironmentName_1ad2898;
    case 2:
        return gEnvironmentName_1ad28a8;
    case 3:
        return gEnvironmentName_1ad28b0;
    case 4:
        return gEnvironmentName_1ad28bc;
    case 5:
        return gEnvironmentName_1ad28c8;
    case 6:
        return gEnvironmentName_1ad28d8;
    case 7:
        return gEnvironmentName_1ad28e8;
    case 8:
        return gEnvironmentName_1862708;
    default:
        return g_str1ad26f8;
    }
}
