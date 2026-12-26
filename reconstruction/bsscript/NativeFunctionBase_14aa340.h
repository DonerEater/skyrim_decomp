// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part14dd0d0, Part14dd0d0::unk00: GUESS(low) STANDIN
// BSScript::IFunction: from bsscript/IFunction.h, labelled there
// BSScript::NF_util::NativeFunctionBase: EXE_RTTI; class name as the image's type descriptors give it; other bases may be left out, and their storage and members are then declared on the class here
// NativeFunctionBase::unk10, NativeFunctionBase::unk18, NativeFunctionBase::unk20, NativeFunctionBase::unk28, NativeFunctionBase::unk30, NativeFunctionBase::unk38, NativeFunctionBase::unk48: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bsscript/IFunction.h"

// A member destroyed out of line; only its first word is declared.
class Part14dd0d0
{
public:
    ~Part14dd0d0();  // callee at 0x14dd0d0

    std::uint64_t unk00;  // 00
};

namespace BSScript
{
    namespace NF_util
    {
        class NativeFunctionBase : public BSScript::IFunction
        {
        public:
            virtual ~NativeFunctionBase();

            BSFixedString unk10;  // 10
            BSFixedString unk18;  // 18
            BSFixedString unk20;  // 20
            std::uint8_t unk28[0x8];  // 28
            Part14dd0d0 unk30;  // 30
            std::uint8_t unk38[0x10];  // 38
            BSFixedString unk48;  // 48
        };
        static_assert(sizeof(NativeFunctionBase) == 0x50, "the size its deleting destructor passes to the delete");
    }
}
