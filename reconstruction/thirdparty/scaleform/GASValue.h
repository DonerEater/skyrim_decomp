// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the values, objects and contexts of the script engine for the Scaleform units in this folder
// GRefCountBaseGC, refCount, GASGlobalContext, stringManager, heap, globalObject, GASStringContext, globalContext, version: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObjectInterface, GASObjectInterface_01, GASObjectInterface_02, GASObjectInterface_04, GASObjectInterface_05: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObjectInterface_06, GASObjectInterface_07, GASObjectInterface_08, GASObjectInterface_09, GASObjectInterface_0A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObjectInterface_0C, Set__proto__, GASObjectInterface_0E, GASObjectInterface_0F, GASObjectInterface_10, GASObjectInterface_11: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObjectInterface_12, GASObjectInterface_13, GASObjectInterface_14, __proto__, GASObject, GASEnvironment, IsVerboseActionErrors: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sprite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ValueType, kUndefined, kString, kObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names only, the numbers are those of the pinned image listing
// GASValue, DropRefs, ToBool: CRASHLOGGER_PDB(59818@2026.10.24)
// kCountMask, kAddRefMask, ReleaseInternal, AddRef, Release, kInteger, kUnset, kFirstCounted, SetInteger, ToNumber, type: GUESS(low)
// intValue, numberValue, stringNode, objectValue, localFrame, functionFlags, kBuiltinCount, GetBuiltin, builtins, kLastCaseless: GUESS(low)
// IsSame, GASPropFlags, bits, SetMember, FindMember, stringContext: GUESS(low)
#pragma once

#include "GASStringNode_d0aa20.h"

class GASEnvironment;
class GASObject;
class GFxASCharacter;
class GFxMovieRoot;
class GFxSprite;

// A script object that the collector watches; the counter shares its word with the collector's marks.
class GRefCountBaseGC : public GNewOverrideBase
{
public:
    static constexpr std::uint32_t kCountMask = 0x3FFFFFF;
    static constexpr std::uint32_t kAddRefMask = 0x8FFFFFFF;

    virtual void Unk_00(void);   // 00
    virtual void Unk_01(void);   // 01
    virtual ~GRefCountBaseGC();  // 02

    void ReleaseInternal();  // callee at 0xcf6c80

    void AddRef() { refCount = (refCount + 1) & kAddRefMask; }
    void Release()
    {
        if (refCount & kCountMask) {
            --refCount;
            ReleaseInternal();
        }
    }

    void*         unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(GRefCountBaseGC) == 0x20, "GRefCountBaseGC size");

// A script value: a type tag and the value itself. A function comes with the variables around it.
class GASValue
{
public:
    enum ValueType : std::uint8_t
    {
        kUndefined = 0,
        kInteger = 4,
        kString = 5,
        kObject = 6,
        kUnset = 0xA
    };

    // The types from here on hold something that is counted.
    static constexpr std::uint8_t kFirstCounted = kString;

    GASValue() : type(kUndefined) {}
    explicit GASValue(GFxASCharacter* a_character);  // callee at 0xd0bc90
    ~GASValue();                                     // callee at 0xd0be30

    void SetInteger(std::int32_t a_value)
    {
        if (type >= kFirstCounted) {
            DropRefs();
        }
        type = kInteger;
        intValue = a_value;
    }

    void   DropRefs();                             // callee at 0xd0cd70
    double ToNumber(GASEnvironment* a_env) const;  // callee at 0xd0e090
    bool   ToBool(GASEnvironment* a_env) const;    // callee at 0xd0dde0

    std::uint8_t type;  // 00
    union
    {
        std::int32_t     intValue;     // 08
        double           numberValue;  // 08
        GASStringNode*   stringNode;   // 08
        GRefCountBaseGC* objectValue;  // 08
    };
    GRefCountBaseGC* localFrame;     // 10
    std::uint8_t     functionFlags;  // 18
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// Everything that the scripts of one movie share.
class GASGlobalContext : public GRefCountNTSImpl
{
public:
    // The strings that the engine itself uses, by their place in the table.
    static constexpr std::size_t kBuiltinCount = 157;

    const GASString& GetBuiltin(std::size_t a_index) const { return builtins[a_index]; }

    GASString         builtins[kBuiltinCount];  // 010
    GASStringManager* stringManager;            // 4F8
    std::uint64_t     unk500;                   // 500
    std::uint64_t     unk508;                   // 508
    std::uint64_t     unk510;                   // 510
    GFxMovieRoot*     unk518;                   // 518
    GMemoryHeap*      heap;                     // 520
    std::uint64_t     unk528;                   // 528
    std::uint64_t     unk530;                   // 530
    std::uint64_t     unk538;                   // 538
    std::uint64_t     unk540;                   // 540
    std::uint64_t     unk548;                   // 548
    GASObject*        globalObject;             // 550
    std::uint64_t     unk558;                   // 558
    std::uint64_t     unk560;                   // 560
};
static_assert(sizeof(GASGlobalContext) == 0x568, "GASGlobalContext size");

// The movie's shared data together with the version of the file that runs. Only the first two fields are declared.
class GASStringContext
{
public:
    // The last file version whose scripts ignore the case of names.
    static constexpr std::uint8_t kLastCaseless = 6;

    // Whether two names are the same for this version. Without regard to case, only the right one still has to be changed
    // to lower case; the left one must have been before.
    bool IsSame(const GASString& a_left, const GASString& a_right) const
    {
        if (version > kLastCaseless) {
            return a_left.node == a_right.node;
        }
        if (!a_right.node->lowercase) {
            a_right.node->ResolveLowercase();
        }
        return a_left.node->lowercase == a_right.node->lowercase;
    }

    GASGlobalContext* globalContext;  // 00
    std::uint8_t      version;        // 08
};

// How a member may be used, one bit for each limit.
struct GASPropFlags
{
    std::uint8_t bits;  // 00
};

// The part of an object that scripts reach.
class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();                                                                                                 // 00
    virtual void GASObjectInterface_01(void);                                                                                      // 01
    virtual void GASObjectInterface_02(void);                                                                                      // 02
    virtual bool SetMember(GASEnvironment* a_env, const GASString& a_name, const GASValue& a_value, const GASPropFlags& a_flags);  // 03
    virtual void GASObjectInterface_04(void);                                                                                      // 04
    virtual void GASObjectInterface_05(void);                                                                                      // 05
    virtual void GASObjectInterface_06(void);                                                                                      // 06
    virtual void GASObjectInterface_07(void);                                                                                      // 07
    virtual void GASObjectInterface_08(void);                                                                                      // 08
    virtual void GASObjectInterface_09(void);                                                                                      // 09
    virtual void GASObjectInterface_0A(void);                                                                                      // 0A
    virtual bool FindMember(GASStringContext* a_context, const GASString& a_name, GASValue* a_value);                              // 0B
    virtual void GASObjectInterface_0C(void);                                                                                      // 0C
    virtual void Set__proto__(GASStringContext* a_stringContext, GASObject* a_object);                                             // 0D
    virtual void GASObjectInterface_0E(void);                                                                                      // 0E
    virtual void GASObjectInterface_0F(void);                                                                                      // 0F
    virtual void GASObjectInterface_10(void);                                                                                      // 10
    virtual void GASObjectInterface_11(void);                                                                                      // 11
    virtual void GASObjectInterface_12(void);                                                                                      // 12
    virtual void GASObjectInterface_13(void);                                                                                      // 13
    virtual void GASObjectInterface_14(void);                                                                                      // 14

    std::uint64_t   unk08;      // 08
    GPtr<GASObject> __proto__;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

// A script object: its members live in a table behind the interface part.
class GASObject : public GRefCountBaseGC, public GASObjectInterface
{
public:
    explicit GASObject(GASEnvironment* a_env);  // callee at 0xd10f50

    bool SetMember(GASEnvironment* a_env, const GASString& a_name, const GASValue& a_value, const GASPropFlags& a_flags) override;  // 03, callee at 0xd13d30
    bool FindMember(GASStringContext* a_context, const GASString& a_name, GASValue* a_value) override;                              // 0B, callee at 0xd12990
    void Set__proto__(GASStringContext* a_stringContext, GASObject* a_object) override;                                             // 0D, callee at 0xcf8630

    virtual void Unk_03(void);  // 03
    virtual void Unk_04(void);  // 04
    virtual void Unk_05(void);  // 05
    virtual void Unk_06(void);  // 06
    virtual void Unk_07(void);  // 07
    virtual void Unk_08(void);  // 08

    std::uint64_t unk38;  // 38
    GASValue      unk40;  // 40
    std::uint64_t unk60;  // 60
};
static_assert(sizeof(GASObject) == 0x68, "GASObject size");

// Where a script runs: its clip and the data that the movie shares.
class GASEnvironment
{
public:
    virtual ~GASEnvironment();                   // 00
    virtual bool IsVerboseActionErrors() const;  // 01

    void*            unk008[28];     // 008
    GFxSprite*       sprite;         // 0E8
    GASStringContext stringContext;  // 0F0
    std::uint64_t    unk100[20];     // 100
};
static_assert(sizeof(GASEnvironment) == 0x1A0, "GASEnvironment size");
