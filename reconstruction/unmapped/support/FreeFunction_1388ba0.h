// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1388ba0, FileStream_1388ba0, Open, Close, g_openMode_1388ba0, state, size, pos, handle, stream, path: GUESS(low)
// fopen_s, ftell, fseek, fclose: OBSERVED; standard C runtime imports
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl fopen_s(void** fileOut, const char* path, const char* mode);
extern "C" __declspec(dllimport) long __cdecl ftell(void* file);
extern "C" __declspec(dllimport) int __cdecl fseek(void* file, long offset, int origin);
extern "C" __declspec(dllimport) int __cdecl fclose(void* file);

extern const char g_openMode_1388ba0[];  // 0x1a30c84

struct FileStream_1388ba0
{
    void Open(const char* path)
    {
        if (fopen_s(&handle, path, g_openMode_1388ba0) != 0 || !handle) {
            state = 2;
            return;
        }

        state = 0;
        const long origPos = ftell(handle);
        if (origPos >= 0 && fseek(handle, 0, 2) == 0) {
            const long endPos = ftell(handle);
            if (fseek(handle, origPos, 0) == 0 && endPos >= 0) {
                size = endPos;
                return;
            }
        }

        state = 2;
        Close();
    }

    void Close()
    {
        if (handle) {
            fclose(handle);
            handle = nullptr;
        }
        if (state != 2) {
            state = 1;
        }
    }

    std::uint32_t state;   // 00
    std::int64_t  size;    // 08
    std::uint64_t pos;     // 10
    void*         handle;  // 18
};

FileStream_1388ba0* Function1388ba0(FileStream_1388ba0* stream, const char* path);  // compared: 0x1388ba0
