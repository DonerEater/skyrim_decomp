// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing on top of the merged thirdparty/scaleform/ScriptClassSetup.h, to which this change adds PackageClassSetup. No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASMatrixCtorFunction: GUESS(medium) STANDIN; the script class is the one whose functions and name the image uses here; the name follows GASStageCtorFunction, which the CrashLogger PDB names
// MatrixPrototype, Functionda31a0, g_functions1a30c90, a_context: GUESS(low) STANDIN; MatrixPrototypeda2650 is another view of the same prototype object
// PackageClassSetup, GASGlobalContext::geometryPackage: from the included header, labelled there
// Adapted bodies: none
#pragma once

#include "ScriptClassSetup.h"

// The function that script code calls to make an object of the class; not defined here (0xda31a0).
void Functionda31a0();

// The functions of the prototype object.
extern const NameFunction g_functions1a30c90[];

class GASMatrixCtorFunction : public GASCFunctionObject
{
public:
    explicit GASMatrixCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functionda31a0)
    {
    }
    ~GASMatrixCtorFunction() override;
};

using MatrixPrototype = BuiltinPrototype<BuiltinObject<0x0D>, g_functions1a30c90>;
