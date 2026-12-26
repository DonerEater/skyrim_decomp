// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB name; Address Library name).
// Code origin: original reconstruction from the pinned image listing.
// GFxZlibSupport: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI STANDIN
// CreateZlibFile: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ZlibSupportStream, ZlibSupportHeap, g_zlibSupportGlobalHeap, ConstructZlibSupportStream, AllocAutoHeap, VFunc00, VFunc01, VFunc02, VFunc03, VFunc04, VFunc05, VFunc06, VFunc07, VFunc08, VFunc09, VFunc10, VFunc11, VFunc12, VFunc13, a_owner, a_size, a_info, a_mem, a_file: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ZlibSupportStream;

// Stand-in for the allocator interface used by GFxZlibSupport.
class ZlibSupportHeap
{
public:
    virtual void VFunc00() = 0;
    virtual void VFunc01() = 0;
    virtual void VFunc02() = 0;
    virtual void VFunc03() = 0;
    virtual void VFunc04() = 0;
    virtual void VFunc05() = 0;
    virtual void VFunc06() = 0;
    virtual void VFunc07() = 0;
    virtual void VFunc08() = 0;
    virtual void VFunc09() = 0;
    virtual void VFunc10() = 0;
    virtual void VFunc11() = 0;
    virtual void VFunc12() = 0;
    virtual void VFunc13() = 0;
    virtual void* AllocAutoHeap(const void* a_owner, std::size_t a_size, const std::uint32_t* a_info) = 0;
};

extern ZlibSupportHeap* g_zlibSupportGlobalHeap;

ZlibSupportStream* ConstructZlibSupportStream(void* a_mem, void* a_file);

// Stand-in view of GFxZlibSupport for zlib stream creation.
class GFxZlibSupport
{
public:
    virtual void VFunc00();
    virtual ZlibSupportStream* CreateZlibFile(void* a_file);
};
