// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x15a8cc0 UnhandledExceptionFilter_15a8cc0
// Adapted bodies: none
#include "FreeFunction_15a8cc0.h"

// Ends the program when the exception was thrown by C++ code; otherwise lets the search continue.
long UnhandledExceptionFilter_15a8cc0(ExceptionPointers_15a8cc0* pointers)
{
    const ExceptionRecord_15a8cc0* record = pointers->record;
    if (record->code == 0xE06D7363u && record->parameterCount == 4)
    {
        const unsigned int magic = record->magic;
        if (magic == 0x19930520u || magic == 0x19930521u || magic == 0x19930522u || magic == 0x01994000u)
        {
            Terminate_15a9c1e();
        }
    }
    return 0;
}
