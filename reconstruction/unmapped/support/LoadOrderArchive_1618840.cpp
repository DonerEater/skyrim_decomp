// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x1415f0 (reconstruction/unmapped/support/LoadOrderArchive_1415f0.cpp).
// Adapted bodies: LoadOrderArchive::~LoadOrderArchive, adapted from this project's reconstruction of 0x1415f0 (reconstruction/unmapped/support/LoadOrderArchive_1415f0.cpp).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1618840 LoadOrderArchive::~LoadOrderArchive
// CI hash: 0x1618840 ??1LoadOrderArchive@@UEAA@XZ
#include "LoadOrderArchive_1618840.h"

// Close the archive stream before releasing its entries and index.
LoadOrderArchive::~LoadOrderArchive()
{
    LoadOrderArchiveClose(stream);
    auto* entry = entries.data;
    if (entry) {
        unsigned length = entries.count;
        for (unsigned i = 0; i < length; ++i) {
            if (entry[i].value) {
                LoadOrderArchiveRelease(entry[i].value);
            }
        }
        LoadOrderArchiveFree(&entries);
        entries.count = 0;
    }
}
