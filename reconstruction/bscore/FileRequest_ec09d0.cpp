// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FileRequest_ec09d0::Wait.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xec09d0 FileRequest_ec09d0::Wait
// CI hash: 0xec09d0 ?Wait@FileRequest_ec09d0@@QEAA_N_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_7_o2.cpp:960
// Adapted bodies: FileRequest_ec09d0::Wait.
#include "FileRequest_ec09d0.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();               // 0x17c8440
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);                  // 0x17c8448
extern "C" __declspec(dllimport) unsigned long __stdcall SleepEx(unsigned long a_milliseconds, int a_alertable);  // 0x17c8390

// Returns whether the request is finished, and waits for it when asked to.
bool FileRequest_ec09d0::Wait(bool abBlock)
{
    bool result = uiState == 0;
    if (!result) {
        if (abBlock) {
            if (GetCurrentThreadId() == RequestingThread) {
                while (uiState != 1) {
                    SleepEx(0xffffffff, 1);
                }
                uiState = 0;
                return true;
            }
            SpinCount_ec09d0 spins = { 0 };
            bool done;
            do {
                if (spins.count < 10000) {
                    ++spins.count;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                done = uiState == 1;
            } while (!done);
            uiState = 0;
            return done;
        }
        if (GetCurrentThreadId() == RequestingThread) {
            SleepEx(1, 1);
            if (uiState == 1) {
                uiState = 0;
                return true;
            }
        }
    }
    return result;
}
