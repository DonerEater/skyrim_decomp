// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: RegisterLoadersFromFile.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfd1a80 RegisterLoadersFromFile
// CI hash: 0xfd1a80 ?RegisterLoadersFromFile@@YAXPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ce0000_0_o2.cpp:56
// Adapted bodies: RegisterLoadersFromFile.
#include "FreeFunction_fd1a80.h"

#include <cstring>

#include "bscore/MemoryManager.h"

namespace
{
constexpr std::size_t kPathSize = 260;
constexpr std::size_t kParserSize = 128;
constexpr std::size_t kSectionsSize = 4096;
constexpr unsigned long kSectionsRead = 1024;
}  // namespace

// Reads a list of class names and the loaders they use from a settings file, or from the usual file of the given folder, and registers each of them.
void RegisterLoadersFromFile(const char* filename)
{
    char path[kPathSize];
    char parserName[kParserSize];
    char sectionNames[kSectionsSize];

    strcpy_s(path, sizeof(path), filename);
    std::size_t pathLength = strlen(path);
    if (pathLength < 4 || path[pathLength - 4] != '.') {
        if (path[pathLength - 1] != '\\') {
            strcat_s(path, sizeof(path), g_text18245e0);
        }
        strcat_s(path, sizeof(path), g_fileName1a6a540);
    }

    if (GetPrivateProfileStringA(g_loaders1a6a550, nullptr, g_nothing1b584c4, sectionNames, kSectionsRead, path) == 0) {
        return;
    }

    for (const char* section = sectionNames; *section; section += strlen(section) + 1) {
        if (GetPrivateProfileStringA(g_loaders1a6a550, section, g_nothing1b58020, parserName, sizeof(parserName), path) == 0) {
            continue;
        }
        LoaderRegistry_fd1a80* registry = g_loaderRegistry331c500;
        std::uint32_t index = registry->HashName(parserName);
        for (LoaderNode_fd1a80* node = registry->nodes[index]; node; node = node->next) {
            if (registry->IsEqual(parserName, node->nodeName)) {
                ObjectFactory factory = node->loader;
                if (factory) {
                    std::size_t nameLength = strlen(section);
                    char* name = static_cast<char*>(MemoryManager::Instance().Allocate(nameLength + 1, 0, false));
                    strcpy_s(name, nameLength + 1, section);
                    RegisterLoader(name, factory);
                }
                break;
            }
        }
    }
}
