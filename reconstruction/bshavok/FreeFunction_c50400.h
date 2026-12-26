// Source exposure: mixed (the pinned image listing; through hkArray.h and hkMatrix3f_aab170.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionc50400, Functionc50440, a_vectors, result, i: GUESS(low)
// hkArray, _data, _size: from bshavok/hkArray.h, labelled there; hkVector4f, m_quad: from bshavok/hkMatrix3f_aab170.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "hkArray.h"
#include "hkMatrix3f_aab170.h"

hkVector4f Functionc50400(const hkArray<hkVector4f>& a_vectors);  // compared: 0xc50400
hkVector4f Functionc50440(const hkArray<hkVector4f>& a_vectors);  // compared: 0xc50440
