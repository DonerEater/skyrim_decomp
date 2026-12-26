// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource::ID, BSResource::ID::ID: CRASHLOGGER_PDB(59818@2026.10.24)
// ResourceIDTable, GetIDs, ids, table, unk00, a_path, g_resourcePath17f7018, g_resourcePath1a6b038, g_resourcePath1a6b040, g_resourcePath1b58020: GUESS(low); the owner of the function is not identified
#pragma once

#include <cstdint>

extern const char g_resourcePath17f7018[];  // 0x17f7018
extern const char g_resourcePath1a6b038[];  // 0x1a6b038
extern const char g_resourcePath1a6b040[];  // 0x1a6b040
extern const char g_resourcePath1b58020[];  // 0x1b58020

namespace BSResource
{
    // Three hashes that stand for the path of a resource.
    struct ID
    {
        ID(const char* a_path);  // callee at 0xed3e80

        std::uint32_t unk00[3];  // 00
    };
    static_assert(sizeof(ID) == 0xC, "ID size");
}

// The four identifiers, all made together.
class ResourceIDTable
{
public:
    ResourceIDTable() :
        ids{ g_resourcePath17f7018, g_resourcePath1a6b038, g_resourcePath1a6b040, g_resourcePath1b58020 }
    {
    }

    // Has nothing to do, but the image registers it to run at exit.
    ~ResourceIDTable() {}

    static const BSResource::ID* GetIDs();  // compared: 0xfd8670

    BSResource::ID ids[4];  // 00
};
static_assert(sizeof(ResourceIDTable) == 0x30, "ResourceIDTable size");
