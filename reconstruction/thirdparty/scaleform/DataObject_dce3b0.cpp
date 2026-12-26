// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdce3b0 DataObject_dce3b0::SetMember
// Adapted bodies: none
#include <cstring>
#include "DataObject_dce3b0.h"

// Only this one name is treated differently. The comparison needs its characters: with an extern array the function does not match.
bool DataObject_dce3b0::SetMember(GASEnvironment* a_env, const GASString& a_name, const GASValue& a_value, const GASPropFlags& a_flags)
{
    // literal: OBSERVED; compared inline
    if (!std::strcmp(a_name.c_str(), "data")) {
        return true;
    }
    return GASObject::SetMember(a_env, a_name, a_value, a_flags);
}
