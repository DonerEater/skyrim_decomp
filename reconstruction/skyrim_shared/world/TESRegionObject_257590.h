// Source exposure: mixed (community headers; run-time type names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the default values, the limits taken from the parent and the offsets follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_4_f5.cpp:65
// Adapted bodies: TESRegionObject::TESRegionObject from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_4_f5.cpp:65 (CC0-1.0)
// TESRegionObject, TESRegionObjectBase, TESRegionObjectList: EXE_RTTI
// REGION_OBJECT_DATA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESBoundObject, TESDataHandler, TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// color, form: GUESS(low)
// a_formID, a_file: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CurrentRegionSource, RegionObjectNode, OldRegionObjectFileData, HeightType, RegionObjectFileData, GetFile_1e5ae0, a_index, AddCompileIndex_1e6d00, LookupByID_1e5860, GetCurrent, singleton_219ded8, unk000, regionSource, item, next, a_ownsObjects, a_size, ownsObjects, count, density, clustering, minSlope, maxSlope, flags, parentIndex, radius, minHeight, maxHeight, sink, sinkVariance, sizeVariance, angleX, angleY, angleZ, formID, unk04, height, heightType, data, gLastX_31a5414, gLastY_31a5418, gLastLength_31a541c, GetDiagonalLength, a_x, a_y, kNoHeightLimit, a_parent, a_form, a_radius, a_data, ConstrainData_258070, ConstrainData, node, GetFormDiagonal, children, parent, kAbove, kFromZeroUpTo, kBelowNegative, kFromNegativeToZero, kUnset, kWithin, kUpTo, kFromNegativeUp: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class TESFile;

// Only the destructor of the virtual functions is declared.
class TESForm
{
public:
    virtual ~TESForm();

    TESFile* GetFile_1e5ae0(std::int32_t a_index) const;
    static void AddCompileIndex_1e6d00(std::uint32_t& a_formID, TESFile* a_file);
    static TESForm* LookupByID_1e5860(std::uint32_t a_formID);
};

class TESBoundObject : public TESForm
{
};

// Knows the form whose region data is being loaded.
class CurrentRegionSource
{
public:
    virtual ~CurrentRegionSource();   // 00
    virtual TESForm* GetCurrent();  // 01
};

class TESDataHandler
{
public:
    static TESDataHandler* singleton_219ded8;

    std::uint8_t unk000[0xDB0];         // 000
    CurrentRegionSource* regionSource;  // DB0
};
static_assert(offsetof(TESDataHandler, regionSource) == 0xDB0, "TESDataHandler::regionSource offset");

class TESRegionObject;

struct RegionObjectNode
{
    TESRegionObject* item;   // 00
    RegionObjectNode* next;  // 08
};

// The objects placed below another one. The flag says whether the list deletes its objects.
class TESRegionObjectList : public RegionObjectNode
{
public:
    explicit TESRegionObjectList(bool a_ownsObjects);
    virtual ~TESRegionObjectList();

    // The list comes from the game's memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    bool ownsObjects;     // 18
    std::uint32_t count;  // 1C
};
static_assert(sizeof(TESRegionObjectList) == 0x20, "TESRegionObjectList size");

// How an object is spread over a region.
struct REGION_OBJECT_DATA
{
    REGION_OBJECT_DATA() {}

    float density;              // 00
    std::uint8_t clustering;    // 04
    std::uint8_t minSlope;      // 05
    std::uint8_t maxSlope;      // 06
    std::uint8_t flags;         // 07
    std::uint16_t parentIndex;  // 08
    std::uint16_t radius;       // 0A
    float minHeight;            // 0C
    float maxHeight;            // 10
    float sink;                 // 14
    float sinkVariance;         // 18
    float sizeVariance;         // 1C
    std::uint16_t angleX;       // 20
    std::uint16_t angleY;       // 22
    std::uint16_t angleZ;       // 24
    std::uint16_t unk26;        // 26
    std::uint32_t color;        // 28
};
static_assert(sizeof(REGION_OBJECT_DATA) == 0x2C, "REGION_OBJECT_DATA size");
static_assert(offsetof(REGION_OBJECT_DATA, minHeight) == 0x0C, "REGION_OBJECT_DATA::minHeight offset");
static_assert(offsetof(REGION_OBJECT_DATA, color) == 0x28, "REGION_OBJECT_DATA::color offset");

// The older form of the data in a plugin file: one height and how to read it.
struct OldRegionObjectFileData
{
    enum HeightType : std::int32_t
    {
        kAbove,
        kFromZeroUpTo,
        kBelowNegative,
        kFromNegativeToZero,
        kUnset,
        kWithin,
        kUpTo,
        kFromNegativeUp
    };

    std::uint32_t formID;       // 00
    std::uint32_t unk04;        // 04
    std::uint8_t density;       // 08
    std::uint8_t clustering;    // 09
    std::uint8_t minSlope;      // 0A
    std::uint8_t maxSlope;      // 0B
    std::uint16_t parentIndex;  // 0C
    std::uint16_t radius;       // 0E
    std::uint16_t height;       // 10
    HeightType heightType;      // 14
};
static_assert(sizeof(OldRegionObjectFileData) == 0x18, "OldRegionObjectFileData size");

// The present form of the data in a plugin file.
struct RegionObjectFileData
{
    std::uint32_t formID;     // 00
    std::uint32_t unk04;      // 04
    REGION_OBJECT_DATA data;  // 08
};
static_assert(offsetof(RegionObjectFileData, data) == 0x08, "RegionObjectFileData::data offset");

class TESRegionObjectBase
{
public:
    TESRegionObjectBase() {}
    virtual ~TESRegionObjectBase() {}
};

// The last length that was worked out, and the two sides it belongs to.
extern float gLastX_31a5414;
extern float gLastY_31a5418;
extern float gLastLength_31a541c;

inline float GetDiagonalLength(float a_x, float a_y)
{
    if (gLastX_31a5414 != a_x || gLastY_31a5418 != a_y) {
        gLastX_31a5414 = a_x;
        gLastY_31a5418 = a_y;
        gLastLength_31a541c = sqrtf(a_x * a_x + a_y * a_y);
    }
    return gLastLength_31a541c;
}

// The upper height limit of an object that may stand at any height.
constexpr float kNoHeightLimit = 200000.0f;

// An object that a region places on its land by itself, and the objects placed below it.
class TESRegionObject : public TESRegionObjectBase
{
public:
    TESRegionObject(TESRegionObject* a_parent, TESForm* a_form, std::int16_t a_radius);     // compared: 0x257590
    TESRegionObject(TESRegionObject* a_parent, const OldRegionObjectFileData* a_data);  // compared: 0x257730
    TESRegionObject(TESRegionObject* a_parent, const RegionObjectFileData* a_data);       // compared: 0x257960
    ~TESRegionObject() override;

    void ConstrainData_258070();

    // Keeps the slopes inside those of the parent and passes that on to the children.
    void ConstrainData()
    {
        RegionObjectNode* node = children;
        if (parent) {
            if (data.minSlope < parent->data.minSlope) {
                data.minSlope = parent->data.minSlope;
            }
            if (data.maxSlope > parent->data.maxSlope) {
                data.maxSlope = parent->data.maxSlope;
            }
        }
        for (; node && node->item; node = node->next) {
            node->item->ConstrainData_258070();
        }
    }

    // The bounds are not read in this version, so the length is that of an empty box.
    static float GetFormDiagonal(TESForm* a_form)
    {
        if (!a_form) {
            return 0.0f;
        }
        if (!dynamic_cast<TESBoundObject*>(a_form)) {
            return 0.0f;
        }
        return GetDiagonalLength(0.0f, 0.0f);
    }

    TESForm* form;                  // 08
    REGION_OBJECT_DATA data;        // 10
    std::uint32_t unk3C;            // 3C
    TESRegionObjectList* children;  // 40
    TESRegionObject* parent;        // 48
};
static_assert(sizeof(TESRegionObject) == 0x50, "TESRegionObject size");
static_assert(offsetof(TESRegionObject, data) == 0x10, "TESRegionObject::data offset");
static_assert(offsetof(TESRegionObject, children) == 0x40, "TESRegionObject::children offset");
