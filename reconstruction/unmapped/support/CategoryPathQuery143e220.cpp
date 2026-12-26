// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x143e220 CategoryPathQuery143e220::FromCatalog
// CI hash: 0x143e220 ?FromCatalog@CategoryPathQuery143e220@@QEAA?AUResult_143e140@@_K@Z
// 0x143e310 CategoryPathQuery143e220::FromCategory
// CI hash: 0x143e310 ?FromCategory@CategoryPathQuery143e220@@QEAA?AUResult_143e140@@_K@Z
// Adapted bodies: none
#include "CategoryPathQuery143e220.h"

// Returns the address that asks for the category paths of a catalog.
Result_143e140 CategoryPathQuery143e220::FromCatalog(std::uint64_t a_catalogId)
{
    Result_143e140 address(g_initial_143e140);
    Format_143e140(&address, gCatalogId1afa860, NumberText143e220().Format(gNumberFormat1af4438, a_catalogId).Get());
    return address;
}

// Returns the address that asks for the paths of one category.
Result_143e140 CategoryPathQuery143e220::FromCategory(std::uint64_t a_categoryId)
{
    Result_143e140 address(g_initial_143e140);
    Format_143e140(&address, gCategoryId1b179b0, NumberText143e220().Format(gNumberFormat1af4438, a_categoryId).Get());
    return address;
}
