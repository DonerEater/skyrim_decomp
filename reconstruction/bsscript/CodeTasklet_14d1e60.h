// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and 2013 map names through the included bsscript/CodeTasklet_14d16e0.h; through its merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the shared types come unchanged from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CodeTasklet, InstructionReader, Operand, Variable, TypeInfo, Array, Stack, ErrorLogger, BSTSmartPointer: declared and labelled in the included bsscript/CodeTasklet_14d16e0.h and the headers it includes
// CodeTasklet_14d1e60: GUESS(low) STANDIN; a view of the shared CodeTasklet that adds the handlers of this unit
// CodeTasklet_14d1e60::ExecuteCompareEqual, CodeTasklet_14d1e60::ExecuteArrayLength, CodeTasklet_14d1e60::ExecuteArraySetElement: GUESS(low)
// CodeTasklet_14d1e60::CompareValues, CodeTasklet_14d1e60::IsNoneValue, CodeTasklet_14d1e60::GetInt, CodeTasklet_14d1e60::ReportError: GUESS(low)
// g_str_1b2c060, g_str_1b2c2a0, g_str_1b2c2d8: GUESS(low)
// a_reader, a_value, a_lhs, a_rhs, a_message: GUESS(low); parameters
#pragma once

#include "bsscript/CodeTasklet_14d16e0.h"

// Error messages of the handlers below (text in the image).
extern const char g_str_1b2c060[];  // rva: 0x1b2c060
extern const char g_str_1b2c2a0[];  // rva: 0x1b2c2a0
extern const char g_str_1b2c2d8[];  // rva: 0x1b2c2d8

namespace BSScript
{
    namespace Internal
    {
        // More instruction handlers of the shared tasklet: equality and arrays.
        class CodeTasklet_14d1e60 : public CodeTasklet
        {
        public:
            void ExecuteCompareEqual(InstructionReader& a_reader);     // compared: 0x14d1e60
            void ExecuteArrayLength(InstructionReader& a_reader);      // compared: 0x14d3850
            void ExecuteArraySetElement(InstructionReader& a_reader);  // compared: 0x14d3df0

            // Orders two values of one type: below zero, zero or above zero.
            std::int32_t CompareValues(const Variable& a_lhs, const Variable& a_rhs);  // callee at 0x14d5f10
            // Says whether a value is none or refers to nothing.
            static bool IsNoneValue(const Variable& a_value);  // callee at 0x14d65f0

            // The integer a value holds; zero for a value of another type.
            static std::int32_t GetInt(const Variable& a_value)
            {
                return a_value.varType.GetUnmangledRawType() == TypeInfo::kInt ? static_cast<std::int32_t>(a_value.value.u) : 0;
            }

            // Posts a message as an error, together with where the stack is in its script.
            void ReportError(const char* a_message)
            {
                char message[0x400];
                stack->WriteTrace(a_message, ErrorLogger::Severity::kError, message, sizeof(message));
                errorLogger->PostError(message, ErrorLogger::Severity::kError);
            }
        };
        static_assert(sizeof(CodeTasklet_14d1e60) == sizeof(CodeTasklet), "CodeTasklet_14d1e60 adds no members");
    }
}
