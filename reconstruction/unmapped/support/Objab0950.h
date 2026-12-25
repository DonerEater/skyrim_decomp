// Source exposure: mixed (the image's run-time type information; class layout and member names from the CrashLogger PDB table; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStatisticsCollector: EXE_RTTI
// hkVtableClassRegistry, m_clientData, m_vtblRegistry, m_includeUnmanagedArrayMemory: CRASHLOGGER_PDB(59818@2026.10.24)
// The virtual functions other than the destructors are left out.
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there; stands for hkReferencedObject
// Objab0950: GUESS(low); the unit's name
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkReferencedObjectInlineView.h"

class hkVtableClassRegistry;

class hkStatisticsCollector : public hkReferencedObjectInlineView
{
public:
    ~hkStatisticsCollector() override;  // compared: 0xab0950

    void*                  m_clientData;                   // 10
    hkVtableClassRegistry* m_vtblRegistry;                 // 18
    bool                   m_includeUnmanagedArrayMemory;  // 20
};
static_assert(sizeof(hkStatisticsCollector) == 0x28, "the size its deleting destructor frees");

// Names the unit; the function is a member of hkStatisticsCollector above.
struct Objab0950
{
};
