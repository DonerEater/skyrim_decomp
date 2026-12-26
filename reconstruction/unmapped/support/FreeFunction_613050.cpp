// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x613050.
// Adapted bodies: none.
// 0x613050 Self_613050::~Self_613050

#include "FreeFunction_613050.h"

Self_613050::~Self_613050()
{
    LockGuard_613050 guard(&lock30);
    table08.ClearEntries();
}
