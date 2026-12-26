// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfde260 Ownerfde260::AppendFileName
// CI hash: 0xfde260 ?AppendFileName@Ownerfde260@@QEAAXPEBD@Z
// Adapted bodies: none
// oldName, parts, buffer: GUESS(low)
#include "Ownerfde260_fde260.h"

// Extends the name by a separator and the file name of the given path.
void Ownerfde260::AppendFileName(const char* a_path)
{
    const char*      oldName = name.c_str();
    PathParts_fde260 parts(a_path);
    char             buffer[0x100];
    if (oldName) {
        strcpy_s(buffer, oldName);
    } else {
        buffer[0] = 0;
    }
    strcat_s(buffer, g_separator1a6c0b0);
    strcat_s(buffer, parts.fileName);
    name = BSFixedString(buffer);
}
