// Source exposure: mixed (CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: the declaration of hkAabb in hkpWorld_b5a190.h and bhkRigidBody.h, as a shared header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabb, min, max: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <intrin.h>

// An axis-aligned box, by its two outer corners.
struct hkAabb
{
    __m128 min;  // 00
    __m128 max;  // 10
};
static_assert(sizeof(hkAabb) == 0x20, "hkAabb size");
