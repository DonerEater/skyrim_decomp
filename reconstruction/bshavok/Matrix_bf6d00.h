// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers; CrashLogger PDB names; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Matrix_bf6d00, Matrix_bf6d00::Set, elements, rows, columns, a_rows, a_columns, a_source: GUESS(low) STANDIN; the class is not known, only that it keeps its numbers in vectors of four, one column after the other
// CopyMatrixbf8300, a_target: GUESS(low); not reconstructed here
// hkClipArrayView, SetSize, hkVector4: from the included headers, labelled there

#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4.h"
#include "hkbClipGeneratorView_ae79f0.h"

// Presumably fills the vectors of a matrix from the plain numbers.
void CopyMatrixbf8300(std::int32_t a_rows, std::int32_t a_columns, const float* a_source, hkVector4* a_target);  // callee at 0xbf8300

// A matrix of any size; each column takes as many whole vectors as its rows need.
class Matrix_bf6d00
{
public:
    void Set(std::int32_t a_rows, std::int32_t a_columns, const float* a_source);  // compared: 0xbf6d00

    hkClipArrayView<hkVector4> elements;  // 00
    std::int32_t               rows;      // 10
    std::int32_t               columns;   // 14
};
static_assert(offsetof(Matrix_bf6d00, columns) == 0x14, "columns offset");
