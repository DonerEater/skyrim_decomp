// Source exposure: mixed (the image's run-time type information; class layout and member names from the CrashLogger PDB table through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00980000_o2_3.cpp:697 resembles ~hkStatisticsCollector (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// 0xab0950 hkStatisticsCollector::~hkStatisticsCollector
// CI hash: 0xab0950 ??1hkStatisticsCollector@@UEAA@XZ
// Adapted bodies: none.
#include "Objab0950.h"

// Forgets the client data, which the collector does not own.
hkStatisticsCollector::~hkStatisticsCollector()
{
    m_clientData = nullptr;
}
