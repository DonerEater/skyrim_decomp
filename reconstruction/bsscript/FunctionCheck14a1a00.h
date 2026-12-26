// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code through VirtualMachine_14b2c00.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IFunction, GetObjectTypeName, GetStateName, GetReturnType, GetParamCount, GetParam, GetStackFrameSize, GetIsNative, GetIsStatic, a_logger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FunctionCheck14a1a00, Target14d9f40, Function14d9f40, a_check, a_names, Run, a_type, a_machine, a_target, function: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstdint>

#include "../bscore/BSScrapArray_9c5200.h"
#include "VirtualMachine_14b2c00.h"

namespace BSScript
{
    class ErrorLogger;

    // The slots this unit does not call keep their community names; their parameters and results are left out.
    class IFunction
    {
    public:
        virtual ~IFunction();                                              // 00
        virtual const BSFixedString<char>& GetName() const = 0;            // 01
        virtual const BSFixedString<char>& GetObjectTypeName() const = 0;  // 02
        virtual void GetStateName() const = 0;                             // 03
        virtual void GetReturnType() const = 0;                            // 04
        virtual void GetParamCount() const = 0;                            // 05
        virtual void GetParam() const = 0;                                 // 06
        virtual void GetStackFrameSize() const = 0;                        // 07
        virtual void GetIsNative() const = 0;                              // 08
        virtual bool GetIsStatic() const = 0;                              // 09
    };

    class FunctionCheck14a1a00;

    // What the check is done on; its class is not known.
    class Target14d9f40
    {
    public:
        // Checks a function; a_names are the names its class knows, or null for a function without an object.
        void Function14d9f40(const FunctionCheck14a1a00& a_check, const BSScrapArray<BSFixedString<char>>* a_names, ErrorLogger* a_logger);  // callee at 0x14d9f40
    };

    class FunctionCheck14a1a00
    {
    public:
        bool Run(const BSTSmartPointer<ObjectTypeInfo>& a_type, IVirtualMachine& a_machine, Target14d9f40& a_target) const;  // compared: 0x14a1a00

    private:
        IFunction* function;  // 00
    };
}
