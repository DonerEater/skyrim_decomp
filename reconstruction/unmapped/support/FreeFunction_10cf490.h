// Source exposure: mixed (this project's unit for 0x1c20f0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Result10cf490, Builder10cf490: GUESS(low) STANDIN
// Unk01, Unk02, Unk03, Build, result, CreateBuilder10cf960, a_source, Finishaa26b0, a_result, CreateResult10cf490, kMemoryContext, context, builder: GUESS(low)
// AutoMemContext: from the included headers, labelled there
#pragma once

#include "bscore/AutoMemContext.h"

#include <cstdint>

struct Result10cf490;

// Makes a result and is deleted afterwards.
class Builder10cf490
{
public:
    virtual ~Builder10cf490();  // 00
    virtual void Unk01();       // 01
    virtual void Unk02();       // 02
    virtual void Unk03();       // 03
    virtual void Build();       // 04

    Result10cf490* result;  // 08
};

Builder10cf490* CreateBuilder10cf960(const void* a_source);               // callee at 0x10cf960
void            Finishaa26b0(Result10cf490* a_result);  // callee at 0xaa26b0

Result10cf490* CreateResult10cf490(const void* a_source);  // compared: 0x10cf490
