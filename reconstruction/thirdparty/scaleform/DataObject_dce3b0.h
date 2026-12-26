// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DataObject_dce3b0: GUESS(low) STANDIN; some script objects that share this function, their constructors are not known
// DataObject_dce3b0::SetMember, a_env, a_name, a_value, a_flags: GUESS(low); named as in GASValue.h
// GASObject, GASEnvironment, GASString, GASValue, GASPropFlags: from thirdparty/scaleform/GASValue.h, labelled there
#pragma once

#include "GASValue.h"

// A script object with one member that cannot be set from outside.
class DataObject_dce3b0 : public GASObject
{
public:
    // Says that it has set that member but leaves it alone; every other member is set as usual.
    bool SetMember(GASEnvironment* a_env, const GASString& a_name, const GASValue& a_value, const GASPropFlags& a_flags) override;  // 03, compared: 0xdce3b0
};
