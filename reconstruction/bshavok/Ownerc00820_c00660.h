// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers; CrashLogger PDB names; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Writerc00660, Writerc00660::Write, buffer, a_source, a_size: GUESS(low) STANDIN; the class of Ownerc00820.h with the one member the code uses. The merged callers (Objc00700.h, Objc00720.h, Objc00760.h) declare this function as Calleec00660
// Ownerc00820, Align, Owneraa5f70, Functionaa5f70, hkClipArrayView, SetSize: from the included headers, labelled there

#pragma once

#include <cstdint>

#include "Ownerc00820.h"
#include "hkbClipGeneratorView_ae79f0.h"

// Writes values one after the other to the end of a growing buffer. The merged class is the same writer, but it does not
// declare its members.
class Writerc00660 : public Ownerc00820
{
public:
    void Write(const void* a_source, std::int32_t a_size);  // compared: 0xc00660

    hkClipArrayView<char>* buffer;  // 00
};
