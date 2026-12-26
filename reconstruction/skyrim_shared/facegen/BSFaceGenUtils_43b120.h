// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations after the cited sibling; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_7_f4.cpp:7 BSFaceGenUtils::LoadFaceGenGeometry (CC0-1.0)
// BSFaceGenUtils, BSFaceGenUtils::LoadFaceGenGeometry, NiAVObject::kSelectiveUpdate, NiObjectNET::RemoveAllControllers, NiObjectNET::RemoveAllExtraData, NiSkinInstance::geometry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSModelDB, BSModelDB::Demand, NiAVObject::UpdateObjectUpwards, BSGeometry::skinInstance: CRASHLOGGER_PDB(59818@2026.10.24)
// DBTraits, ArgsType, ArgsType::LODmult, ArgsType::texLoadLevel, ArgsType::unk8, ArgsType::unk9, ArgsType::unkA, ArgsType::postProcess, NiObjectNET, NiAVObject, NiNode, BSGeometry, BSTriShape, NiSkinInstance, NiUpdateData, NiUpdateData::time, NiUpdateData::flags, NiAVObject::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET::name, NiObjectNET::controllers, NiObjectNET::extra, NiObjectNET::extraDataSize, NiObjectNET::maxSize, NiObjectNET::pad2C, NiExtraData, NiTimeController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::unk30, NiAVObject::unkF8, BSGeometry::unk110, NiSkinInstance::unk10, a_path, a_node, a_args, a_shape, a_fileName: GUESS(low)
// NiRefObject, NiPointer, BSFixedString: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiPointer.h"

// What an update of a node knows: the time and what to refresh.
struct NiUpdateData
{
    float         time{ 0.0f };  // 0
    std::uint32_t flags{ 0 };    // 4
};
static_assert(sizeof(NiUpdateData) == 0x8, "NiUpdateData size");

class NiExtraData;
class NiTimeController;

class NiObjectNET : public NiRefObject
{
public:
    void RemoveAllControllers();  // compared callee: 0xeeb4f0
    void RemoveAllExtraData();    // callee at 0xeeb0f0

    BSFixedString               name;           // 10
    NiPointer<NiTimeController> controllers;    // 18
    NiExtraData**               extra;          // 20
    std::uint16_t               extraDataSize;  // 28
    std::uint16_t               maxSize;        // 2A
    std::uint32_t               pad2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiAVObject : public NiObjectNET
{
public:
    static constexpr std::uint32_t kSelectiveUpdate = 1u << 1;

    void UpdateObjectUpwards(NiUpdateData& a_data);  // compared callee: 0xee0930

    std::uint8_t  unk30[0xC4];  // 030
    std::uint32_t flags;        // 0F4
    std::uint8_t  unkF8[0x18];  // 0F8
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
};

class BSGeometry;

class NiSkinInstance : public NiRefObject
{
public:
    std::uint8_t unk10[0x10];  // 10
    BSGeometry*  geometry;     // 20
};
static_assert(offsetof(NiSkinInstance, geometry) == 0x20, "NiSkinInstance::geometry offset");

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t    unk110[0x20];  // 110
    NiSkinInstance* skinInstance;  // 130
};
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "BSGeometry::skinInstance offset");

class BSTriShape : public BSGeometry
{
};

namespace BSModelDB
{
    struct DBTraits
    {
        // How a model is loaded.
        struct ArgsType
        {
            ArgsType() : LODmult(0), texLoadLevel(3), unk8(false), unk9(true), unkA(true), postProcess(true) {}

            std::uint32_t LODmult;       // 0
            std::uint32_t texLoadLevel;  // 4
            bool          unk8;          // 8
            bool          unk9;          // 9
            bool          unkA;          // A
            bool          postProcess;   // B
        };
        static_assert(sizeof(ArgsType) == 0xC, "ArgsType size");
    };

    // Loads a model, or takes the one already loaded.
    std::uint32_t Demand(const char* a_path, NiPointer<NiNode>& a_node, const DBTraits::ArgsType& a_args);  // compared callee: 0xfc92c0
}

class BSFaceGenUtils
{
public:
    // Loads the head model of a file and gets the shape ready; false when there is no model or no shape.
    static bool LoadFaceGenGeometry(NiPointer<BSTriShape>& a_shape, const char* a_fileName);  // compared: 0x43b120
};
