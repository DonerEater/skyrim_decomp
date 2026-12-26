// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: declarations after CommonLibSSE-NG, reduced to what this unit uses; other names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header bsscript/ObjectTypeInfo_1492e00.h for Variable, BSFixedString, BSTSmartPointer, BSScrapArray, ObjectTypeInfo, Stack, VirtualMachine, ErrorLogger.
// IFuncCallQuery, IFuncCallQuery::CallType, CodeTasklet, CodeTasklet::~CodeTasklet, CodeTasklet::GetFunctionCallInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Operand: GUESS(low) STANDIN
// CodeTasklet::LoadOperand, CodeTasklet::StoreValue, CodeTasklet::Function14d4c10: GUESS(low)
// kMember, kStatic, kGetter, kSetter, a_callType, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_target, a_source, a_value, a_operand, a_loaded, unk0C, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/ObjectTypeInfo_1492e00.h"

namespace BSScript
{
    namespace Internal
    {
        class Operand;

        // Answers what call a stack is waiting for.
        class IFuncCallQuery : public BSIntrusiveRefCounted
        {
        public:
            enum class CallType : std::uint32_t
            {
                kMember = 0,
                kStatic = 1,
                kGetter = 2,
                kSetter = 3
            };

            virtual ~IFuncCallQuery();  // 00
            virtual bool GetFunctionCallInfo(CallType& a_callType, BSTSmartPointer<ObjectTypeInfo>& a_arg2, BSFixedString& a_arg3, Variable& a_arg4, BSScrapArray<Variable>& a_arg5) = 0;  // 01

            std::uint32_t unk0C;  // 0C
        };
        static_assert(sizeof(IFuncCallQuery) == 0x10, "IFuncCallQuery size");

        // Carries out the instructions of one script stack.
        class CodeTasklet : public IFuncCallQuery
        {
        public:
            ~CodeTasklet() override;  // 00
            bool GetFunctionCallInfo(CallType& a_callType, BSTSmartPointer<ObjectTypeInfo>& a_arg2, BSFixedString& a_arg3, Variable& a_arg4, BSScrapArray<Variable>& a_arg5) override;  // 01

            bool LoadOperand(const Operand& a_operand, Variable& a_value);  // callee at 0x14d54c0
            bool StoreValue(const Operand& a_target, const Variable& a_value, bool a_loaded, bool a_arg4, std::uint32_t a_arg5);  // callee at 0x14d45c0
            bool Function14d4c10(const Operand& a_target, const Operand& a_source, bool a_arg4, bool a_arg5, std::uint32_t a_arg6);  // compared: 0x14d4c10

            std::uint8_t unk10[0x40];  // 10
        };
        static_assert(sizeof(CodeTasklet) == 0x50, "CodeTasklet size");
    }
}
