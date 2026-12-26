// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1475cc0 Function1475cc0
// Adapted bodies: none
#include "FreeFunction_1475cc0.h"

// Queries a decimal string via QueryValue_1475cc0 and parses optional sign, integer digits, and fractional digits.
double Function1475cc0(void* arg1, void* arg2, void* arg3)
{
    QueryResult_1475cc0 res;
    res.text10 = nullptr;
    QueryValue_1475cc0(arg1, arg2, &res, arg3, nullptr);
    if (res.valid00 == 0)
    {
        return 0.0;
    }

    const char* p = res.text10;
    double sign = 1.0;
    if (*p == '-')
    {
        sign = -1.0;
        ++p;
    }
    else if (*p == '+')
    {
        ++p;
    }

    double value = 0.0;
    while (*p >= '0' && *p <= '9')
    {
        value = value * 10.0 + static_cast<double>(*p - '0');
        ++p;
    }

    if (*p == '.')
    {
        ++p;
        double divisor = 10.0;
        while (*p >= '0' && *p <= '9')
        {
            value += static_cast<double>(*p - '0') / divisor;
            divisor *= 10.0;
            ++p;
        }
    }

    return value * sign;
}
