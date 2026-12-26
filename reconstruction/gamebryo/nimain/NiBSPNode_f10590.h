// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; sibling sources; member names from a sibling symbol file (fo4-pdb); Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// NiPoint3::operator* resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:38 (MIT); not opened while drafting; nothing was adapted from it.
// NiMatrix3::operator* resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:187 (MIT); not opened while drafting; nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderbloodsplatter.cpp:418 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:262 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:914 resembles NiMatrix3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiBSPNode, NiNode, NiAVObject: EXE_RTTI
// NiBSPNode::UpdateWorldData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiUpdateData, NiMatrix3, entry, NiPoint3, NiTransform, NiPlane, normal, constant, world, rotate, translate, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// modelPlane, worldPlane: SYMBOLS(fo4-pdb)
// unk08, unkB0, a_data, a_x, a_y, a_z, a_rhs: GUESS(low)
// Partial declaration of NiBSPNode for this unit: units of its other functions still keep their own (open R1 work).
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:90 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 resembles NiMatrix3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class NiUpdateData;

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // The dot product.
    float operator*(const NiPoint3& a_rhs) const { return x * a_rhs.x + y * a_rhs.y + z * a_rhs.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiMatrix3
{
public:
    // Rotates the vector.
    NiPoint3 operator*(const NiPoint3& a_rhs) const
    {
        return NiPoint3(
            entry[0][0] * a_rhs.x + entry[0][1] * a_rhs.y + entry[0][2] * a_rhs.z,
            entry[1][0] * a_rhs.x + entry[1][1] * a_rhs.y + entry[1][2] * a_rhs.z,
            entry[2][0] * a_rhs.x + entry[2][1] * a_rhs.y + entry[2][2] * a_rhs.z);
    }

    float entry[3][3];
};

class NiTransform
{
public:
    NiMatrix3 rotate;    // 00
    NiPoint3 translate;  // 24
    float scale;         // 30
};

class NiPlane
{
public:
    NiPoint3 normal;  // 00
    float constant;   // 0C
};

class NiAVObject
{
public:
    virtual ~NiAVObject();

    virtual void UpdateWorldData(NiUpdateData* a_data);

    std::uint8_t unk08[0x74];  // 08
    NiTransform world;         // 7C
    std::uint8_t unkB0[0x78];  // B0
};
static_assert(sizeof(NiAVObject) == 0x128, "the part of the node before its planes");

class NiNode : public NiAVObject
{
};

class NiBSPNode : public NiNode
{
public:
    void UpdateWorldData(NiUpdateData* a_data) override;  // compared: 0xf10590

    NiPlane modelPlane;  // 128
    NiPlane worldPlane;  // 138
};
static_assert(offsetof(NiBSPNode, worldPlane) == 0x138, "worldPlane offset");
