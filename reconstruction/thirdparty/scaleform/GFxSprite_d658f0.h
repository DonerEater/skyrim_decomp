// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; sibling decompilations, only for bodies that resemble these; merged units; the pinned image listing).
// Code origin: the shared declarations of the units that work on display characters; the function compared in this unit is written from the pinned image listing; the small bodies follow the sources named under Adapted bodies, and EnsureCharacterHandle is written from the listing; the bases are those of the merged GFxASCharacter.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the GFxResourceID copy constructor and GetIDIndex, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxResourceID.cpp (MIT); the GMatrix2D constructors and SetMatrix, from its include/RE/G/GMatrix2D.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142260000_d_o2.cpp:829 resembles Sprite::Restart (not opened while drafting; nothing was adapted from it; CC0-1.0)
// GFxSprite, GFxASCharacter, GFxCharacter, GASObjectInterface, GFxMovieRoot: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; GFxASCharacter derives from GFxCharacter at 0x00 and GASObjectInterface at 0x98 there
// GFxCharacter::~GFxCharacter, resourceID, createdFrame, parentClip, colorTransform, GFxCharacter::matrix, GFxCharacter::unk70, GFxCharacter::unk78, GFxCharacter::unk80, GFxCharacter::unk88, GFxCharacter::unk8C, GFxCharacter::unk90, GFxCharacter::unk94, GFxCharacter::unk96, GFxASCharacter::movieDef, GFxMovieDef, GFxLogBase, GFxLogBase::~GFxLogBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxResourceID, GFxResourceID::GFxResourceID, GetIDIndex, kIndexMask, GFxResourceID::id, a_rhs, GRefCountWeakSupportImpl, GWeakPtrProxy, weakProxy, Cxform, Cxform::matrix: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMatrix2D, GMatrix2D::GMatrix2D, GMatrix2D::SetIdentity, GMatrix2D::SetMatrix, GMatrix2D::data, a_matrix: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObjectInterface::~GASObjectInterface, GASObjectInterface::unk08, __proto__, GASObjectInterface::GASObjectInterface_01, GASObjectInterface::GASObjectInterface_03, GASObjectInterface::GASObjectInterface_04: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite::GetEnvironment, GFxSprite::unk120, GFxSprite::unk148, GFxSprite::currentFrame, GFxSprite::movieRoot, GFxMovieRoot::timeline, GFxMovieRoot::flags, GFxSprite::unk150: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetEnvironment is slot 0x1C as declared there
// GFxCharacterHandle, GFxASCharacter::GetCharacterHandle: CRASHLOGGER_PDB(59818@2026.10.24); GetCharacterHandle is a member of DisplayObjectBase there
// IsValid: GUESS(low); after IsValid in the sibling source that ObjectInterface_cf7f70.h cites
// GFxCharacter::unk24, GFxCharacter::unk2C, GFxASCharacter::handle, GFxASCharacter::unkB0, GFxASCharacter::unkD8, GFxASCharacter::unkF0, GFxASCharacter::unkF1, GFxASCharacter::unkF2, GFxASCharacter::unkF8, EnsureCharacterHandle, GetGeometryd33ab0, StoreGeometryd375c0, a_geometry: GUESS(low)
// GFxLogBase::Functiond63420, a_format, GetRotationd038e0, GetXd03900, GetXScaled03910, GetYd03930, GetYScaled03940: GUESS(low)
// GASObjectInterface::GetObjectType, a_environment, a_name, a_out: GUESS(low)
// GFxSprite::Functiond651f0, GFxSprite::Functiond652c0, GFxSprite::Functiond658f0, GFxSprite::Functiond5dff0, GFxSprite::unk110, GFxSprite::children, a_record, a_character, a_extra, a_arg, DisplayRecordd651f0, bit348_0, bit348_1, bits348_2, Slot01 to Slot1B: GUESS(low)
// GFxDisplayList: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxDisplayList::MarkCharactersCreatedAfter, GFxDisplayList::entries, GFxDisplayList::size, GFxDisplayList::capacity, a_frame: GUESS(low); as in the merged thirdparty/scaleform/GFxDisplayList_d3aec0.h
// GFxDisplayList::Functiond3bd30, GFxDisplayList::pending: GUESS(low); as in the merged unmapped/support/FreeFunction_d3bd30.h, which works on the same list
// GFxMovieRoot::unk0000, GFxMovieRoot::unk0060: GUESS(low)
// GASEnvironment, GASString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASValue: GUESS(low)
// GeometryRecord: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl.h"

class GASEnvironment;
class GASString;
class GASValue;
class GFxASCharacter;
class GFxCharacterHandle;
class GFxMovieDef;
class GFxSprite;
class GWeakPtrProxy;
struct DisplayRecordd651f0;
struct GeometryRecord;

// The number a character has in its movie file.
class GFxResourceID
{
public:
    static constexpr std::uint32_t kIndexMask = 0x0000FFFF;

    // Copies a_rhs.
    GFxResourceID(const GFxResourceID& a_rhs) : id(a_rhs.id) {}

    // The number without its type bits.
    std::uint32_t GetIDIndex() const { return id & kIndexMask; }

    std::uint32_t id;  // 00
};
static_assert(sizeof(GFxResourceID) == 0x4, "GFxResourceID size");

class GRefCountWeakSupportImpl : public GRefCountNTSImpl
{
public:
    GWeakPtrProxy* weakProxy;  // 10
};
static_assert(sizeof(GRefCountWeakSupportImpl) == 0x18, "GRefCountWeakSupportImpl size");

// The part of a character that writes to the log.
class GFxLogBase
{
public:
    virtual ~GFxLogBase();  // 00

    void Functiond63420(const char* a_format, ...);
};

// The colour change of a character: a factor and an addend for each channel.
class Cxform
{
public:
    float matrix[4][2];  // 00
};

// A 2D transform: two rows of scale, skew and translation, the one member the class has.
class GMatrix2D
{
public:
    // Starts as the identity.
    GMatrix2D() { SetIdentity(); }
    // Copies a_matrix.
    GMatrix2D(const GMatrix2D& a_matrix) { SetMatrix(a_matrix); }

    // Copies all six elements.
    void SetMatrix(const GMatrix2D& a_matrix)
    {
        data[0][0] = a_matrix.data[0][0];
        data[0][1] = a_matrix.data[0][1];
        data[0][2] = a_matrix.data[0][2];
        data[1][0] = a_matrix.data[1][0];
        data[1][1] = a_matrix.data[1][1];
        data[1][2] = a_matrix.data[1][2];
    }

    void SetIdentity();

    bool   IsValid() const;             // callee at 0xd03970
    double GetRotationd038e0() const;
    float  GetXd03900() const;
    double GetXScaled03910() const;
    float  GetYd03930() const;
    double GetYScaled03940() const;

    float data[2][3];  // 00
};
static_assert(sizeof(GMatrix2D) == 0x18, "GMatrix2D size");

// The part of a display character that comes before its object part. createdFrame is a 64-bit member in the community header and a 32-bit number here.
class GFxCharacter : public GRefCountWeakSupportImpl, public GFxLogBase
{
public:
    ~GFxCharacter() override;  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual GASEnvironment* GetEnvironment();  // 1C

    GFxResourceID resourceID;      // 20
    std::uint32_t unk24;           // 24
    std::int32_t  createdFrame;    // 28
    std::uint32_t unk2C;           // 2C
    GFxSprite*    parentClip;      // 30
    Cxform        colorTransform;  // 38
    GMatrix2D     matrix;          // 58
    std::uint64_t unk70;           // 70
    std::uint64_t unk78;           // 78
    std::uint64_t unk80;           // 80
    std::uint32_t unk88;           // 88
    std::uint32_t unk8C;           // 8C
    std::uint32_t unk90;           // 90
    std::uint16_t unk94;           // 94
    std::uint16_t unk96;           // 96
};
static_assert(sizeof(GFxCharacter) == 0x98, "the object part sits at 0x98");
static_assert(offsetof(GFxCharacter, createdFrame) == 0x28, "created frame offset");

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();                                                                  // 00
    virtual void GASObjectInterface_01();                                                           // 01
    virtual std::int32_t GetObjectType() const;                                                     // 02
    virtual void GASObjectInterface_03();                                                           // 03
    virtual bool GASObjectInterface_04(GASEnvironment* a_environment, const GASString& a_name, GASValue* a_out);  // 04

    std::uint64_t unk08;      // 08
    void*         __proto__;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

// A display character; its object part sits at 0x98.
class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    // The handle of this character, made on first use.
    GFxCharacterHandle* EnsureCharacterHandle() { return handle ? handle : GetCharacterHandle(); }

    GFxCharacterHandle* GetCharacterHandle();
    void                GetGeometryd33ab0(GeometryRecord& a_geometry) const;
    void                StoreGeometryd375c0(const GeometryRecord& a_geometry);

    std::uint64_t       unkB0[3];  // B0
    GFxMovieDef*        movieDef;  // C8
    GFxCharacterHandle* handle;    // D0
    std::uint64_t       unkD8[3];  // D8
    std::uint8_t        unkF0;     // F0
    std::uint8_t        unkF1;     // F1
    std::uint8_t        unkF2[6];  // F2
    std::uint64_t       unkF8[3];  // F8
};
static_assert(sizeof(GFxASCharacter) == 0x110, "scripted character size");
static_assert(offsetof(GFxASCharacter, unkF1) == 0xF1, "unkF1 offset");

// The list of child characters of a sprite: an array and how many of its entries wait for removal.
class GFxDisplayList
{
public:
    void MarkCharactersCreatedAfter(std::uint32_t a_frame);  // callee at 0xd3aec0
    void Functiond3bd30();                                   // callee at 0xd3bd30

    GFxCharacter** entries;   // 00
    std::size_t    size;      // 08
    std::size_t    capacity;  // 10
    std::uint64_t  pending;   // 18
};
static_assert(sizeof(GFxDisplayList) == 0x20, "child list size");

// Partial view: the movie up to its flag word.
class GFxMovieRoot
{
public:
    std::uint64_t unk0000[0xB];    // 0000
    GFxSprite*    timeline;        // 0058
    std::uint64_t unk0060[0x4B0];  // 0060
    std::uint32_t flags;           // 25E0
};
static_assert(offsetof(GFxMovieRoot, timeline) == 0x58, "the root timeline sits at 0x58");
static_assert(offsetof(GFxMovieRoot, flags) == 0x25E0, "movie root flags offset");

// A character with children and frames; partial view.
class GFxSprite : public GFxASCharacter
{
public:
    GASEnvironment* GetEnvironment() override;  // 1C

    void Functiond651f0(const DisplayRecordd651f0& a_record, void* a_extra);  // compared: 0xd651f0
    void Functiond652c0(const DisplayRecordd651f0& a_record, GFxASCharacter* a_character, void* a_extra);
    void Functiond658f0();  // compared: 0xd658f0
    void Functiond5dff0(std::uint32_t a_arg);

    std::uint64_t        unk110;         // 110
    GFxMovieRoot*        movieRoot;      // 118
    std::uint64_t        unk120;         // 120
    GFxDisplayList       children;       // 128
    std::uint32_t        unk148;         // 148
    std::uint32_t        currentFrame;   // 14C
    std::uint64_t        unk150[0x3F];   // 150
    std::uint8_t         bit348_0 : 1;   // 348
    std::uint8_t         bit348_1 : 1;   // 348
    std::uint8_t         bits348_2 : 6;  // 348
};
static_assert(offsetof(GFxSprite, children) == 0x128, "child list offset");
static_assert(offsetof(GFxSprite, currentFrame) == 0x14C, "current frame offset");
static_assert(offsetof(GFxSprite, unk150) + sizeof(GFxSprite::unk150) == 0x348, "sprite flag byte offset");
