// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function142a370, Inner_142a370, Holder_142a370, Guard_142a370, Output_142a370, QueryRaw_142a370, WrapHandle_142a370, ReleaseHandle_142a370, ResetGuard_142a370, MapError_142a370: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner_142a370
{
    void* handle;
};

struct Holder_142a370
{
    Inner_142a370* inner;
};

struct Guard_142a370
{
    void* ptr;
    void (*deleter)(void*);
};

struct Output_142a370
{
    void Assign(Guard_142a370* guard);
};

int   QueryRaw_142a370(void* handle, const void* key, void** outRaw);
void* WrapHandle_142a370(void* raw);
void  ReleaseHandle_142a370(void* obj);

// noexcept: target exception data has a terminate state covering these calls.
inline void ResetGuard_142a370(Guard_142a370& guard) noexcept
{
    if (guard.deleter != nullptr) {
        guard.deleter(guard.ptr);
    }
}

// Queries a raw handle from the holder, optionally transfers a wrapped handle to out, and maps error codes.
int Function142a370(Holder_142a370* holder, const void* key, Output_142a370* out);  // compared: 0x142a370
