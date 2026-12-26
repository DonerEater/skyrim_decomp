// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x115a710 hkProcessFactory_115a710::getProcessId
// CI hash: 0x115a710 ?getProcessId@hkProcessFactory_115a710@@QEAAHPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419d0000_1_o2.cpp:36
// Adapted bodies: hkProcessFactory_115a710::getProcessId, from src/f4staging/f4blk_1419d0000_1_o2.cpp (0x1419d1070) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkProcessFactory_115a710.h"

// Under the lock, compares the name with each entry's name, where a null name matches only a null entry, and returns the first matching index or -1.
int hkProcessFactory_115a710::getProcessId(const char* name)
{
    EnterCriticalSection(m_criticalSection);
    for (int index = 0; index < m_name2creationFunctionCount; ++index) {
        char const* storedName = m_name2creationFunctionData[index].Name();
        int result;
        if (storedName != 0) {
            if (name == 0) {
                result = -1;
            } else {
                result = Functionaa58f0(storedName, name);
            }
        } else {
            result = name == 0 ? 0 : -1;
        }
        if (result == 0) {
            LeaveCriticalSection(m_criticalSection);
            return index;
        }
    }
    LeaveCriticalSection(m_criticalSection);
    return -1;
}
