// Source exposure: mixed (community headers; CrashLogger PDB names; sibling member names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nibsplineinterpolator.cpp:36 (similar body: NiBSplineInterpolator::LoadBinary)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nibsplineinterpolator.cpp:7 (similar body: NiBSplineInterpolator::LoadBinary)
// 0xf97510 NiBSplineInterpolator::LoadBinary
// Adapted bodies: none
#include "NiBSplineInterpolator_f97510.h"

// Loads the base state and the time range, then the linked spline data and basis data.
void NiBSplineInterpolator::LoadBinary(NiStream& a_stream)
{
    NiInterpolator::LoadBinary(a_stream);
    a_stream.input->ReadFloat(m_fStartTime);
    a_stream.input->ReadFloat(m_fEndTime);
    m_spData = a_stream.Functionee5310();
    m_spBasisData = a_stream.Functionee5310();
}
