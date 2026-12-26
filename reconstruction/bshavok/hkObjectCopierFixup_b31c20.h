// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, community declarations and sibling-build symbol names).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStreamWriter, hkOArchive, hkStatisticsCollector: EXE_RTTI
// hkClass: CRASHLOGGER_PDB(59818@2026.10.24)
// tell, getStreamWriter, writeRaw, hkObjectCopierFixup, m_fromOffset, m_toOffset, objectCopierPadUp, saveCstring: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// getClassType, calcContentStatistics: GUESS(low); the slots that hkReferencedObject has at the same places
// write, Slot03, Slot05, Slot06, Slot07: GUESS(low)
// a_collector, a_class, a_source, a_size, a_writer, a_alignment, a_text, a_memberOffset, a_archive, a_fixups: GUESS(low)
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkString.h"

class hkClass;
class hkStatisticsCollector;

// Where the bytes of an archive go. A partial view: only the virtual functions stand here, without the base hkReferencedObject.
// Those named by their slot are not called here, and their parameters are left out.
class hkStreamWriter
{
public:
    virtual ~hkStreamWriter();                                                              // 00
    virtual const hkClass* getClassType() const;                                            // 01
    virtual void calcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02
    virtual void Slot03();                                                                  // 03
    virtual int  write(const void* a_source, int a_size);                                   // 04
    virtual void Slot05();                                                                  // 05
    virtual void Slot06();                                                                  // 06
    virtual void Slot07();                                                                  // 07
    virtual int  tell() const;                                                              // 08
};

// A partial view: the base and the members are left out; the merged hkOArchive_ab78d0.h has them.
class hkOArchive
{
public:
    hkStreamWriter* getStreamWriter();                      // callee at 0xab7ea0
    // The merged skyrim_shared/audio/Ownerab7e30.h compares this address with the parameters of a music track, a stand-in
    // copied from a function with the same code. Here an archive hands bytes and their count to its stream.
    int             writeRaw(const void* a_source, int a_size);  // callee at 0xab7e30
};

// A pointer to correct after the copy: the place of the pointer and the place it leads to.
struct hkObjectCopierFixup
{
    std::int32_t m_fromOffset;  // 00
    std::int32_t m_toOffset;    // 04
};
static_assert(sizeof(hkObjectCopierFixup) == 0x8, "hkObjectCopierFixup size");

// Writes zeros up to the next multiple of the alignment.
void objectCopierPadUp(hkStreamWriter* a_writer, int a_alignment);  // callee at 0xb31a30

// Writes a text behind the object and notes where the object's pointer to it has to lead.
hkResult saveCstring(const char* a_text, int a_memberOffset, hkOArchive& a_archive, hkArray<hkObjectCopierFixup>& a_fixups);  // compared: 0xb31c20
