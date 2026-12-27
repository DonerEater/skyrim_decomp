// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through skyrim_shared/facegen/FutBinaryFileC_15a0260.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FutBinaryFileC: declared in skyrim_shared/facegen/FutBinaryFileC_15a0260.h
// BSResourceFaceGenBinaryFile: EXE_RTTI
// Obj4277e0, part: GUESS(low) STANDIN
#pragma once

#include "../../skyrim_shared/facegen/FutBinaryFileC_15a0260.h"

// What the file object deletes when it goes.
class Obj4277e0
{
public:
    virtual ~Obj4277e0();
};

// A file of a generated face that is read through the resource system; the part is presumably the stream.
class BSResourceFaceGenBinaryFile : public FutBinaryFileC
{
public:
    ~BSResourceFaceGenBinaryFile() override;

    Obj4277e0* part;  // 50
};
static_assert(sizeof(BSResourceFaceGenBinaryFile) == 0x58, "BSResourceFaceGenBinaryFile size");
