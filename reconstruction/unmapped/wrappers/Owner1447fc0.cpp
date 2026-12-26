// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: adapted from this project's reconstruction of 0x13ed8a0 (reconstruction/unmapped/wrappers/JsonFieldExtractors1.cpp).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: Owner1447fc0::Function1447fc0, adapted from this project's reconstruction of 0x13ed8a0 (reconstruction/unmapped/wrappers/JsonFieldExtractors1.cpp).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1447fc0 Owner1447fc0::Function1447fc0
// CI hash: 0x1447fc0 ?Function1447fc0@Owner1447fc0@@SA_NPEAUJsonFieldExtractors1JsonReader@@PEBDPEAX_N3@Z
// 10000000, 34, 33, 0x1000000010001, 0x1000000010002: OBSERVED; the factor, the two lookup results and the two error codes the image uses; the names given to them are guesses
#include "Owner1447fc0.h"

namespace
{
    constexpr long long kTicksPerSecond = 10000000;
    constexpr int kLookupMissingField = 34;
    constexpr int kLookupTypeMismatch = 33;
    constexpr unsigned long long kFieldTypeError = 0x1000000010001ull;
    constexpr unsigned long long kFieldLookupError = 0x1000000010002ull;
}

// Guess from the factor: reads a number of seconds from a JSON field and stores it as ticks, times 10000000; logs why it could not.
bool Owner1447fc0::Function1447fc0(JsonFieldExtractors1JsonReader* reader, const char* key, void* out, bool quietErr, bool quietMissing)
{
    long long seconds = 0;
    int rc = JsonLookup_13e6ad0(reader->doc, key, &seconds);
    if (rc == 0)
    {
        *static_cast<long long*>(out) = seconds * kTicksPerSecond;
        return true;
    }
    if (rc == kLookupMissingField)
    {
        if (!quietMissing)
        {
            JsonFormatErr_13a06d0(reader->errBuf, Text_1b01720, reader->name, key);
            reader->errState->code = kFieldLookupError;
            if (!LogFilter_128c360(gLogChannel_20d5040, 1))
            {
                if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1)
                {
                    LogConsole_12d7c70(1, Text_1b01740, reader->errBuf->text);
                }
                if (LogSinkEn_128c1a0(1, gLogChannel_20d5040))
                {
                    LogSink_12d7cb0(1, Text_1b01740, reader->errBuf->text);
                }
            }
        }
        return false;
    }
    if (!quietErr)
    {
        if (rc == kLookupTypeMismatch)
        {
            JsonFormatErr_13a06d0(reader->errBuf, Text_1b01760, reader->name, key);
            reader->errState->code = kFieldTypeError;
            if (!LogFilter_128c360(gLogChannel_20d5040, 1))
            {
                if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1)
                {
                    LogConsole_12d7c70(1, Text_1b01780, reader->name, key);
                }
                if (LogSinkEn_128c1a0(1, gLogChannel_20d5040))
                {
                    LogSink_12d7cb0(1, Text_1b01780, reader->name, key);
                }
            }
        }
        else
        {
            JsonFormatErr_13a06d0(reader->errBuf, Text_1b0fdc8, reader->name, key);
            reader->errState->code = kFieldLookupError;
            if (!LogFilter_128c360(gLogChannel_20d5040, 1))
            {
                if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1)
                {
                    LogConsole_12d7c70(1, Text_1b01740, reader->errBuf->text);
                }
                if (LogSinkEn_128c1a0(1, gLogChannel_20d5040))
                {
                    LogSink_12d7cb0(1, Text_1b01740, reader->errBuf->text);
                }
            }
        }
    }
    return false;
}
