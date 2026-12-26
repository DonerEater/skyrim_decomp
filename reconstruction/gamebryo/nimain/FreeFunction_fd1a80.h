// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// RegisterLoadersFromFile, ObjectFactory, RegisterLoader, className, factory, LoaderNode_fd1a80, next, loader, LoaderRegistry_fd1a80, nodes, GetPrivateProfileStringA, filename, path, pathLength, parserName, sectionNames, section, registry, index, node, nameLength, name: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// RegisterLoadersFromFile, HashName, IsEqual, nodeName, bucketCount, first, second, g_loaderRegistry331c500, kPathSize, kParserSize, kSectionsSize, kSectionsRead: GUESS(low); names chosen for what the code does
// strcpy_s, strcat_s, strlen: declared in the included header cstring
// MemoryManager: from bscore/MemoryManager.h, labelled there
// g_text18245e0: from bssystem/FreeFunction_ec4ae0.h, labelled there
// g_fileName1a6a540, g_loaders1a6a550, g_nothing1b584c4, g_nothing1b58020: GUESS(low) STANDIN; text that is not recovered here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/FreeFunction_ec4ae0.h"

class NiObject;

// Makes an empty object of one class, to be filled from a file.
using ObjectFactory = NiObject* (*)();

// Connects a class name in a file with the function that makes such an object.
int RegisterLoader(const char* className, ObjectFactory factory);  // external: 0xee5570

// The function that a loader name stands for, in a chain of names with the same hash.
struct LoaderNode_fd1a80
{
    LoaderNode_fd1a80* next;  // 00
    const char* nodeName;     // 08
    ObjectFactory loader;     // 10
};

// The table of the loader names.
class LoaderRegistry_fd1a80
{
public:
    virtual ~LoaderRegistry_fd1a80();                             // 00
    virtual std::uint32_t HashName(const char* name);             // 01
    virtual bool IsEqual(const char* first, const char* second);  // 02

    std::uint32_t bucketCount;  // 08
    LoaderNode_fd1a80** nodes;  // 10
};
extern LoaderRegistry_fd1a80* g_loaderRegistry331c500;  // external: 0x331c500

extern const char g_fileName1a6a540[];   // external: 0x1a6a540
extern const char g_loaders1a6a550[];    // external: 0x1a6a550
extern const char g_nothing1b584c4[];    // external: 0x1b584c4
extern const char g_nothing1b58020[];    // external: 0x1b58020

extern "C" __declspec(dllimport) unsigned long __stdcall GetPrivateProfileStringA(const char*, const char*, const char*, char*, unsigned long, const char*);

void RegisterLoadersFromFile(const char* filename);  // compared: 0xfd1a80
