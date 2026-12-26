// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionc2ca20, CheckVersions_c2c010, g_registry32731d0, g_text1a10660: GUESS(low); placeholders named by address
// XmlTagfileReader_c2ca20, memSizeAndFlags, referenceCount: STANDIN GUESS(low); hkXmlTagfileReader as a plain object, known by the vtable it stores; the merged hkXmlTagfileReader_c6d8f0.h gives it a destructor, which would store the base table here
// Slot00, Load, LoadError_c2ca20, id, text, ErrorText_c2ca20, Assign, textAndFlag, kPatchingFailed, kSuccess, kFailure, a_stream, a_world, a_error, a_registry, a_patches, a_text, reader: GUESS(low)
// hkStreamReader, hkDataWorld, hkDataObject, Loader_c72af0, Stream_c72af0, Registry_c72af0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/Loader_c72af0.h"
#include "bshavok/hkDataObjectImpl_c5bbc0.h"

class hkStreamReader;
class hkDataWorld;

// Reads a tagfile in the form of XML.
class XmlTagfileReader_c2ca20
{
public:
    XmlTagfileReader_c2ca20() :
        memSizeAndFlags(0xFFFF),
        referenceCount(1)
    {}

    virtual void Slot00();  // 00

    hkDataObject Load(hkStreamReader* a_stream, hkDataWorld* a_world);  // callee at 0xc6d8f0, compared as hkXmlTagfileReader::Load

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
static_assert(sizeof(XmlTagfileReader_c2ca20) == 0x10, "hkXmlTagfileReader size");

// Havok's string, with the one function that is called here.
class ErrorText_c2ca20
{
public:
    void Assign(const char* a_text);  // callee at 0xaa77f0, compared as hkStringPtr::ctor_1409cb860

    std::uintptr_t textAndFlag;  // 00
};

// What went wrong, for a caller that wants to know.
struct LoadError_c2ca20
{
    std::int32_t      id;    // 00
    ErrorText_c2ca20  text;  // 08
};
static_assert(offsetof(LoadError_c2ca20, text) == 0x08, "LoadError_c2ca20::text offset");

extern Loader_c72af0* g_registry32731d0;  // 0x32731d0, the patches from one version of a class to the next
extern const char g_text1a10660[];        // 0x1a10660

// guess: checks the versions of the loaded classes. Returns 0, with a_error filled in, if one of them cannot be brought up to date.
std::int32_t CheckVersions_c2c010(hkDataWorld* a_world, LoadError_c2ca20* a_error, Loader_c72af0* a_patches, Registry_c72af0* a_registry);  // callee at 0xc2c010

// Loads an XML tagfile into a_world and brings its objects to the newest version.
std::int32_t Functionc2ca20(hkStreamReader* a_stream, hkDataWorld* a_world, LoadError_c2ca20* a_error, Registry_c72af0* a_registry);  // compared: 0xc2ca20
