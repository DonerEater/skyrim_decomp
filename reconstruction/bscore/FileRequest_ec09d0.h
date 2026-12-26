// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FileRequest_ec09d0::Wait, uiState, RequestingThread, abBlock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// FileRequest_ec09d0, SpinCount_ec09d0, Unknown00, count, spins, done, result: GUESS(low); a file request that a thread waits for
#pragma once

#include <cstdint>

// How often a thread has waited.
struct SpinCount_ec09d0 {
    unsigned int count;  // 00
};

// A request that another thread carries out.
struct FileRequest_ec09d0 {
    virtual void Unknown00();   // 00
    bool Wait(bool abBlock);    // compared: 0xec09d0

    // volatile: the thread that carries the request out sets it while the waiting loops here read it again
    volatile unsigned int uiState;  // 08
    unsigned int RequestingThread;  // 0C
};
