// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426c0000_c_o2.cpp:632 resembles BuildDenuvoSearchUrl (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// 0x143bf20 BuildDenuvoSearchUrl
// CI hash: 0x143bf20 ?BuildDenuvoSearchUrl@@YA?AVUrlBuilder143bf20@@PEBDAEBUDenuvoSearch143bf20@@@Z
// Adapted bodies: none
#include "FreeFunction_143bf20.h"

// Builds the URL that searches a_base for the given product and franchise.
UrlBuilder143bf20 BuildDenuvoSearchUrl(const char* a_base, const DenuvoSearch143bf20& a_search)
{
    UrlBuilder143bf20 url(a_base, '&');
    AppendSearch143bd60(url, a_search);
    return url;
}
