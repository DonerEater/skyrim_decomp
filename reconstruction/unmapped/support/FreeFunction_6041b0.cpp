// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x6041b0 Function6041b0
// Adapted bodies: none.
#include "FreeFunction_6041b0.h"

// Splits a file path into filename plus extension, matches against g_table_6041b0 prefixes, and returns the matching or default result.
Result_6041b0 Function6041b0(const char* a_path)
{
    if (a_path) {
        char fname[260];
        char ext[260];
        _splitpath_s(a_path, nullptr, 0, nullptr, 0, fname, sizeof(fname), ext, sizeof(ext));
        std::strcat(fname, ext);

        for (int i = 0; i < 0x4Au; ++i) {
            int len = g_table_6041b0[i].name78.GetLength();
            if (len > 0 && _strnicmp(fname, g_table_6041b0[i].name78.CStr(), len) == 0) {
                return g_table_6041b0[i].GetResult();
            }
        }
    }

    return Result_6041b0();
}
