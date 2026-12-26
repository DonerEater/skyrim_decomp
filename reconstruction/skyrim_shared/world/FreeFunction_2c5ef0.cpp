// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x2c5ef0 Function2c5ef0
// CI hash: 0x2c5ef0 ?Function2c5ef0@@YAXE@Z
// Adapted bodies: none
#include "FreeFunction_2c5ef0.h"

// Sets the loading flag of the calling thread.
void Function2c5ef0(std::uint8_t a_value)
{
    loadingTempDataFlag = a_value;
}
