// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::NF_util::NativeFunctionBase: EXE_RTTI
// InitParamNames: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ParamEntry, name, type, params, unk08, a_count, g_paramNames: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

// The default parameter names in order; the image keeps them as neighbours from 0x33d39c0 to 0x33d3a10.
extern const BSFixedString g_paramNames[11];

namespace BSScript
{
    namespace NF_util
    {
        class NativeFunctionBase
        {
        public:
            // One parameter of the function.
            struct ParamEntry
            {
                BSFixedString name;  // 00
                std::uint64_t type;  // 08
            };
            static_assert(sizeof(ParamEntry) == 0x10, "ParamEntry size");

            virtual ~NativeFunctionBase();

            void InitParamNames(std::uint32_t a_count);  // compared: 0x14aa200

            std::uint64_t unk08[5];  // 08
            ParamEntry*   params;    // 30
        };
        static_assert(offsetof(NativeFunctionBase, params) == 0x30, "NativeFunctionBase params offset");
    }
}
