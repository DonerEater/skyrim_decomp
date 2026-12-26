// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// ExceptionRecord_15a8cc0, ExceptionPointers_15a8cc0, Terminate_15a9c1e, UnhandledExceptionFilter_15a8cc0: GUESS(low) STANDIN; placeholders for an unhandled-exception filter that ends the program on a C++ exception
#pragma once

// Only the fields the filter reads are declared.
struct ExceptionRecord_15a8cc0
{
    unsigned int code;  // 00
    char unk04[0x14];  // 04
    unsigned int parameterCount;  // 18
    char unk1c[0x4];  // 1c
    unsigned int magic;  // 20
};

struct ExceptionPointers_15a8cc0
{
    ExceptionRecord_15a8cc0* record;  // 00
};

[[noreturn]] void Terminate_15a9c1e();

long UnhandledExceptionFilter_15a8cc0(ExceptionPointers_15a8cc0* pointers);
