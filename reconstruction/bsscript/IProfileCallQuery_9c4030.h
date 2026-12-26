// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SkyrimScript::Internal::IProfileCallQuery: EXE_RTTI
// GetSelf, GetScriptName, GetStateName, GetFunctionName, a_self, a_name: GUESS(low); four slots without a destructor, named after the values the two classes on it keep
#pragma once

#include "Profiler_9c37c0.h"

namespace SkyrimScript
{
    namespace Internal
    {
        // One queued call, as the profiler writes it.
        class IProfileCallQuery
        {
        public:
            virtual bool GetSelf(BSScript::Variable& a_self) const = 0;  // 00
            virtual bool GetScriptName(PooledString& a_name) const = 0;  // 01
            virtual bool GetStateName(PooledString& a_name) const = 0;  // 02
            virtual bool GetFunctionName(PooledString& a_name) const = 0;  // 03
        };
    }
}
