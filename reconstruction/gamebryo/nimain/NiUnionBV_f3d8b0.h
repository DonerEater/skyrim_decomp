// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the body of NiBoundingVolume::operator new, which is adapted (see below); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_2_o2.cpp:48 (similar body: NiBoundingVolume::operatornew, CC0-1.0; this file was not opened while drafting)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_2_f4.cpp:162 (the same body of operator new, in the file that the .cpp cites; CC0-1.0)
// Adapted bodies: NiBoundingVolume::operator new, treated as adapted from that file
// NiBoundingVolume, NiUnionBV: EXE_RTTI
// Clone: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Create, WhichObjectIntersect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_stream, Type, Slot05, a_other, a_extra, Differs, a_size, a_array, SetSize, volumes, whichObject, operator new: GUESS(low)
// LoadBinary, SaveBinary, Copy, IsEqual: GUESS(low)
#pragma once

#include "bssystem/NiStream_ee3980.h"

// A shape that encloses a part of the scene.
class NiBoundingVolume
{
public:
    virtual void LoadBinary(NiStream& a_stream);   // 00
    virtual void SaveBinary(NiStream& a_stream);   // 01
    virtual ~NiBoundingVolume();                   // 02
    virtual std::uint32_t Type() const = 0;        // 03
    virtual std::uint32_t WhichObjectIntersect() const = 0;  // 04
    virtual void Slot05(NiBoundingVolume* a_other, void* a_extra);  // 05; as in the merged NiUnionBV_f3d830.h
    // The two functions compared here settle the order of the next two slots: the one in 06 makes an empty volume, the one
    // in 07 a copy. The merged NiBoundingVolume_f3a140.h names them the other way round.
    virtual NiBoundingVolume* Create() const = 0;  // 06
    virtual NiBoundingVolume* Clone() const = 0;   // 07
    virtual void Copy(const NiBoundingVolume& a_other) = 0;           // 08
    virtual bool IsEqual(const NiBoundingVolume& a_other) const = 0;   // 09
    virtual bool Differs(const NiBoundingVolume& a_other) const = 0;  // 0A

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};

// Sets the capacity of the array and keeps the elements that still fit. The accepted NiUnionBV.cpp has the callee as a member of NiUnionBV; the object it gets is the array.
void SetSize(NiTPrimitiveArray<NiBoundingVolume*>& a_array, std::uint32_t a_size);  // callee at 0xf3e360

// The union of several bounding volumes.
class NiUnionBV : public NiBoundingVolume
{
public:
    NiUnionBV();                       // callee at 0xf3d580
    NiUnionBV(const NiUnionBV& a_other);

    void LoadBinary(NiStream& a_stream) override;   // 00
    void SaveBinary(NiStream& a_stream) override;   // 01
    ~NiUnionBV() override;                          // 02
    std::uint32_t Type() const override;            // 03
    std::uint32_t WhichObjectIntersect() const override;  // 04
    void Slot05(NiBoundingVolume* a_other, void* a_extra) override;  // 05
    NiBoundingVolume* Create() const override;      // 06, compared: 0xf3d8b0
    NiBoundingVolume* Clone() const override;       // 07, compared: 0xf3dab0
    void Copy(const NiBoundingVolume& a_other) override;           // 08
    bool IsEqual(const NiBoundingVolume& a_other) const override;   // 09
    bool Differs(const NiBoundingVolume& a_other) const override;  // 0A

    NiTPrimitiveArray<NiBoundingVolume*> volumes;      // 08
    std::uint32_t                        whichObject;  // 20
};
static_assert(sizeof(NiUnionBV) == 0x28, "NiUnionBV size");
