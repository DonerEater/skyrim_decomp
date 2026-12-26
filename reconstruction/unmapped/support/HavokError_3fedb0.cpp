// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: HavokError_3fedb0::enableReport.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3fedb0 HavokError_3fedb0::enableReport
// CI hash: 0x3fedb0 ?enableReport@HavokError_3fedb0@@UEAAXPEBDH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_5_o2.cpp:346
// Adapted bodies: HavokError_3fedb0::enableReport.
#include "HavokError_3fedb0.h"

// Re-enables a previously disabled report matching the base filename and line number.
void HavokError_3fedb0::enableReport(const char* apFile, int aiLine)
{
    char pfile[128];
    char pext[32];
    _splitpath_s(apFile, 0, 0, 0, 0, pfile, sizeof(pfile), pext, sizeof(pext));
    strcat_s(pfile, sizeof(pfile), pext);

    for (int i = 0; i < m_disabledReports.getSize(); ++i)
    {
        hkFileLine entry = m_disabledReports[i];
        if (CompareIgnoringCase_3fedb0(pfile, entry.m_file) == 0 && aiLine == entry.m_line)
        {
            hkMemoryRouter_3fedb0* router = static_cast<hkMemoryRouter_3fedb0*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
            router->m_heap->BlockFree(const_cast<char*>(entry.m_file));
            m_disabledReports.removeAt(i);
            break;
        }
    }
}
