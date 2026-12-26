// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14d4c10 BSScript::Internal::CodeTasklet::Function14d4c10
// Adapted bodies: none.
#include "CodeTasklet_14d4c10.h"

namespace BSScript
{
    namespace Internal
    {
        // Loads a_source into a temporary Variable and stores it into a_target if loading succeeds.
        bool CodeTasklet::Function14d4c10(const Operand& a_target, const Operand& a_source, bool a_arg4, bool a_arg5, std::uint32_t a_arg6)
        {
            Variable value;
            bool result = LoadOperand(a_source, value);
            if (result) {
                result = StoreValue(a_target, value, a_arg4, a_arg5, a_arg6);
            }
            return result;
        }
    }
}
