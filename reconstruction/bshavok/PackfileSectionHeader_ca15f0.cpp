// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xca15f0 PackfileSectionHeader_ca15f0::GetExports
// 0xca16d0 PackfileSectionHeader_ca15f0::GetImports
// Adapted bodies: none.
#include "PackfileSectionHeader_ca15f0.h"

#include "unmapped/support/FreeFunction_ca17b0.h"
#include "unmapped/support/FreeFunction_ca17c0.h"

// The offset that ends a table before its last byte.
static constexpr std::int32_t kEndOfTable = -1;

// Lists the places in this section that other files may refer to.
void PackfileSectionHeader_ca15f0::GetExports(char* a_data, hkArray<NamedAddress_ca15f0>& a_result) const
{
    char* table = a_data + exportsOffset;
    std::int32_t position = 0;
    while (position < importsOffset - exportsOffset) {
        const std::int32_t offset = Functionca17b0(table, &position);
        if (offset == kEndOfTable) {
            break;
        }
        const char* name = Functionca17c0(table, &position);
        NamedAddress_ca15f0& entry = ExpandOne(a_result);
        entry.address = a_data + offset;
        entry.name = name;
    }
}

// Lists the places in this section that wait for something from another file.
void PackfileSectionHeader_ca15f0::GetImports(char* a_data, hkArray<NamedAddress_ca15f0>& a_result) const
{
    char* table = a_data + importsOffset;
    std::int32_t position = 0;
    while (position < endOffset - importsOffset) {
        const std::int32_t offset = Functionca17b0(table, &position);
        if (offset == kEndOfTable) {
            break;
        }
        const char* name = Functionca17c0(table, &position);
        NamedAddress_ca15f0& entry = ExpandOne(a_result);
        entry.address = a_data + offset;
        entry.name = name;
    }
}
