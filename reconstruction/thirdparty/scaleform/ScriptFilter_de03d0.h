// Source exposure: mixed (CrashLogger PDB names and community declarations, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObject, GASStringContext: from the included header, labelled there
// ScriptFilter_de03d0, FilterObject_de03d0, a_context, a_first, a_second: GUESS(low)
#pragma once

#include "GASPrototypeBase.h"

#include <cstdint>

// guess: a script object with two settings.
class FilterObject_de03d0 : public GASObject
{
public:
    FilterObject_de03d0(GASStringContext* a_context, std::int32_t a_first, std::int32_t a_second);  // callee at 0xddd540
    ~FilterObject_de03d0() override;
};

// The object with both settings at 2.
class ScriptFilter_de03d0 : public FilterObject_de03d0
{
public:
    explicit ScriptFilter_de03d0(GASStringContext* a_context);  // compared: 0xde03d0
    ~ScriptFilter_de03d0() override;
};
