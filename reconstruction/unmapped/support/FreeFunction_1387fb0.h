// Source exposure: mixed (CrashLogger PDB names and community declarations in the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AccountOwner1308620, Time1308620: from AccountOwner1308620.h, labelled there
// Lock13821d0, LockGuard_12f9b10: from FreeFunction_12fb5d0.h, labelled there
// Struct1387fb0, Function1387fb0, unk00, lock, flag60, refreshTime, expireTime, a_this, a_account: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <memory>

#include "AccountOwner1308620.h"
#include "FreeFunction_12fb5d0.h"

// Holds an account lock, a cleared flag, and refresh/expire timestamps.
struct Struct1387fb0
{
    std::uint8_t unk00[0x58];  // 00
    Lock13821d0  lock;         // 58
    bool         flag60;       // 60
    std::uint8_t unk61[0x7];   // 61
    Time1308620  refreshTime;  // 68
    Time1308620  expireTime;   // 70
};

// Stores the account's refresh and expire times under the lock.
void Function1387fb0(Struct1387fb0* a_this, std::shared_ptr<AccountOwner1308620> a_account);  // compared: 0x1387fb0
