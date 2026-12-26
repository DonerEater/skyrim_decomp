// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout follows PathingTaskData_11f3fc0.h and PathingTaskData_11f4410.h.
// Adapted bodies: none.
// 0x11f4070 PathingTaskData_11f4070::PathingTaskData_11f4070
#include "FreeFunction_11f4070.h"

// Initializes tasklet fields and pathing arrays, then assigns the initial request and counted array pointers.
PathingTaskData_11f4070::PathingTaskData_11f4070(const SmartPtrA_11f4070& a_request,
                                                 const SmartPtrC_11f4070& a_counted) :
    TaskletBase_11f4070(),
    request(),
    solution(),
    unk40(nullptr),
    unk48(nullptr),
    arrayA(),
    arrayB(),
    counted(),
    unk88(0)
{
    request = a_request;
    counted = a_counted;
}
