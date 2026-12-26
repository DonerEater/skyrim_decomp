// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// AsyncJob_1467700, JobBase_1467700, unk18, unk130, progress: GUESS(low) STANDIN
// PrimaryBase130a390, bnet::impl::AsyncOperation, AsyncSlot00, AsyncSlot01: declared and labelled in the included header
#pragma once

#include <cstdint>

#include "Object130a390.h"

// A job with the part in front of its second base. How that part is laid out is not known.
class JobBase_1467700 : public PrimaryBase130a390
{
public:
    std::uint64_t unk18[0x21];  // 18
};
static_assert(sizeof(JobBase_1467700) == 0x120, "JobBase_1467700 size");

// A job that is an operation itself.
class AsyncJob_1467700 : public JobBase_1467700, public bnet::impl::AsyncOperation
{
public:
    float AsyncSlot01() override;  // compared: 0x1467700, for the base at 0x120

    std::uint8_t unk130[0xEC0];  // 130
    float        progress;       // FF0
};
