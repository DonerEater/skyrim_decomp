// Source exposure: mixed (the pinned image listing; a CrashLogger PDB name labelled below; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers; labelled there: thirdparty/scaleform/GASLoadVarsProto_d874f0.h, thirdparty/scaleform/GASMovieClipProto_d59f20.h, thirdparty/scaleform/GASPrototypeBase.h, thirdparty/scaleform/ScriptClassSetup.h).
// Code origin: written from the pinned image listing on top of the merged thirdparty/scaleform/ScriptClassSetup.h, GASPrototypeBase.h and the headers of the classes that the unit names. No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot, GFxMovieRoot::heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; GFxMovieRoot_d53180.h has the class with the heap but defines GMemoryHeap again; the generated PDB type of the name is a struct, which changes the name that GASGlobalContext_d1c340.h asks for
// GASGlobalObject: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); GASGlobalObject_d1c3d0.h has the class but defines GASObjectInterface again, and the generated PDB type of the name has no members
// GASObjectProto: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); GASObjectProto_d0f5e0.h and GASObjectProto_d11220.h have the class but define GMemoryHeap again, GASObjectProto_d11370.h defines GASObjectInterface again
// GASObjectCtorFunction: STANDIN GUESS(low); GASObjectCtorFunction_d111a0.h has the class but includes GASCFunctionObject.h, which defines GASObjectInterface again
// GASKeyProto: STANDIN GUESS(low); GASPrototype_db89d0.h has the class but defines GASStringNode again
// MemberVisitor, MemberVisitor::Visit, a_name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; GASFnCall_d0c840.h has the class but defines GMemoryHeap again, and its Visit takes that header's string and value classes
// GASFunctionCtorFunction, GASMovieClipCtorFunction: STANDIN GUESS(low); no header of main declares these classes
// GASFunctionProto: STANDIN GUESS(low); no header of main declares the class, and unmapped/support/FreeFunction_d16250.h has its constructor as Functiond16250, declared outside any class, which a new expression cannot call
// GASKeyCtorFunction, GASKeyCtorFunction::Recorddbe490, records, GASKeyCtorFunction::movieRoot, unk00, unk04, unk08, unk70: STANDIN GUESS(low); no header of main declares the class
// MemberHiderd28d60, MemberHiderd28d60::object, MemberHiderd28d60::context: STANDIN GUESS(low); no header of main declares the class, and unmapped/support/FreeFunction_d2f1f0.h has its Visit as Functiond2f1f0, declared outside any class, which cannot override a virtual function
// Functiond62970: STANDIN GUESS(low); thirdparty/scaleform/GFxSprite_d62970.h has it as a member of ObjectToValued62970, which cannot be passed as a plain function pointer, and defines GASObject again
// g_functions20cceb0, Functiond199d0, Functiond19af0, Functiond1a800, Functiond1a140, Functiond26240, AddPackaged1dc00, RegisterLoadVarsd884e0, RegisterMousedc1600, RegisterTextFieldd989c0, RegisterTextFormatdc92d0, RegisterTransformdab1b0, RegisterPointdaf5c0, RegisterRectangleda9250, RegisterColorTransformda58b0: STANDIN GUESS(low)
// g_text1a28bd0, g_text1a28be0, g_text1a28c00, g_text1a28c18, g_text1a291d8, g_text1a291e8, g_text1a291f4, g_text1a29200, g_text1a29210, g_text1a29220: STANDIN GUESS(low); texts of the image, declared by address
// a_movieRoot, a_value, a_flags, a_globalContext, a_context, a_constructor, a_prototype, a_addFunctions, a_object, GASGlobalObject::globalContext: GUESS(low)
// GASString, GASValue, GASStringContext, ScriptPrototype, FunctionRef, ScriptPtr, Share, NameFunction, ClassTable, ClassMaker, ClassEntry, SetMember0A, kClassName, MemberFlags, kNone, globalObject, Set, kObjectType, kFunctionName, kKeyName, kMovieClipName, AddConstMembersd1d920, builtins, kMathName, kArrayName, kNumberName, kBooleanName, kColorName, kButtonName, kMovieClipLoaderName, kLoadVarsName, kStageName, kSelectionName, kAsBroadcasterName, kMouseName, kTextFieldName, kTextFormatName, kTextSnapshotName, kDateName, kSharedObjectName, kAmpName, geometryPackage, kTransformName, kMatrixName, kPointName, kRectangleName, kColorTransformName, imePackage, kCapabilitiesName, kImeName, externalPackage, kExternalInterfaceName, bitmapPackage, kBitmapDataName, filterPackage, kBitmapFilterName, kDropShadowFilterName, kGlowFilterName, kBlurFilterName, kBevelFilterName, kColorMatrixFilterName, Functiond35bc0, VisitMembers, GASCFunctionObject, GASGlobalContext, GASObject, function, Container, ValueType, NodeRef, FindValue, Add, Set__proto__, GASMovieClipProto, SetNamedMember, FunctionValued0bc20, Register, PackageClassSetup, ScriptClassSetup: from thirdparty/scaleform/GASPrototypeBase.h, thirdparty/scaleform/GHashSetBase.h, thirdparty/scaleform/GASMovieClipProto_d59f20.h, thirdparty/scaleform/GASLoadVarsProto_d874f0.h, thirdparty/scaleform/ScriptClassSetup.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASLoadVarsProto_d874f0.h"
#include "GASMovieClipProto_d59f20.h"
#include "GASPrototypeBase.h"
#include "ScriptClassSetup.h"

// The movie that a global context belongs to.
class GFxMovieRoot
{
public:
    std::uint64_t unk00[7];  // 00
    GMemoryHeap*  heap;      // 38
};
static_assert(offsetof(GFxMovieRoot, heap) == 0x38, "heap offset");

// Is given the members of a script object one by one.
class MemberVisitor
{
public:
    virtual ~MemberVisitor() {}
    virtual void Visit(const GASString& a_name, const GASValue& a_value, std::uint8_t a_flags) = 0;
};

// The object whose members scripts can use without naming an object.
class GASGlobalObject : public GASObject
{
public:
    explicit GASGlobalObject(GASGlobalContext* a_globalContext);  // callee at 0xd1c3d0
    ~GASGlobalObject() override;

    GASGlobalContext* globalContext;  // 68
};
static_assert(sizeof(GASGlobalObject) == 0x70, "GASGlobalObject size");

// The constructor function of the object class.
class GASObjectCtorFunction : public GASCFunctionObject
{
public:
    explicit GASObjectCtorFunction(GASStringContext* a_context);  // callee at 0xd111a0
    ~GASObjectCtorFunction() override;
};
static_assert(sizeof(GASObjectCtorFunction) == 0x70, "GASObjectCtorFunction size");

// The constructor function of the function class.
class GASFunctionCtorFunction : public GASCFunctionObject
{
public:
    explicit GASFunctionCtorFunction(GASStringContext* a_context);  // callee at 0xd16170
    ~GASFunctionCtorFunction() override;
};
static_assert(sizeof(GASFunctionCtorFunction) == 0x70, "GASFunctionCtorFunction size");

// The prototype object of the object class.
class GASObjectProto : public ScriptPrototype<GASObject>
{
public:
    GASObjectProto(GASStringContext* a_context, const FunctionRef& a_constructor);  // callee at 0xd11220
    ~GASObjectProto() override;
};
static_assert(sizeof(GASObjectProto) == 0xA8, "GASObjectProto size");

// The prototype object of the function class.
class GASFunctionProto : public ScriptPrototype<GASObject>
{
public:
    GASFunctionProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor, bool a_addFunctions = true);  // callee at 0xd16250
    ~GASFunctionProto() override;
};
static_assert(sizeof(GASFunctionProto) == 0xA8, "GASFunctionProto size");

void Functiond62970();  // callee at 0xd62970; a guess: run when a script constructs a movie clip

// The constructor function of the movie clip class.
class GASMovieClipCtorFunction : public GASCFunctionObject
{
public:
    explicit GASMovieClipCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiond62970)
    {
    }
    ~GASMovieClipCtorFunction() override;
};
static_assert(sizeof(GASMovieClipCtorFunction) == 0x70, "GASMovieClipCtorFunction size");

// The constructor function of the key class.
class GASKeyCtorFunction : public GASCFunctionObject
{
public:
    GASKeyCtorFunction(GASStringContext* a_context, GFxMovieRoot* a_movieRoot);  // callee at 0xdbe490
    ~GASKeyCtorFunction() override;

    // One of sixteen records of one layout. What they hold is not known; that they belong to keys is a guess.
    struct Recorddbe490
    {
        std::uint32_t unk00;  // 00
        std::uint8_t  unk04;  // 04
        std::uint32_t unk08;  // 08
    };

    std::uint64_t unk70;        // 70
    Recorddbe490  records[16];  // 78
    GFxMovieRoot* movieRoot;    // 138
};
static_assert(sizeof(GASKeyCtorFunction) == 0x140, "GASKeyCtorFunction size");

// The prototype object of the key class.
class GASKeyProto : public ScriptPrototype<GASObject>
{
public:
    GASKeyProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // callee at 0xdbed70
    ~GASKeyProto() override;
};
static_assert(sizeof(GASKeyProto) == 0xA8, "GASKeyProto size");

// By its use here a guess: hides every member it is given from the loops of a script.
class MemberHiderd28d60 : public MemberVisitor
{
public:
    MemberHiderd28d60(GASObject* a_object, GASStringContext* a_context) :
        object(ScriptPtr<GASObject>::Share(a_object)), context(a_context)
    {
    }
    void Visit(const GASString& a_name, const GASValue& a_value, std::uint8_t a_flags) override;  // callee at 0xd2f1f0

    ScriptPtr<GASObject> object;   // 08
    GASStringContext*    context;  // 10
};

// A guess from their use: the functions that every script can call without naming an object.
extern const NameFunction g_functions20cceb0[];

// A guess from their use: the script functions that become members of the global object one by one.
void Functiond199d0();
void Functiond19af0();
void Functiond1a800();
void Functiond1a140();
void Functiond26240();

// Their names.
extern const char g_text1a28bd0[11];
extern const char g_text1a28be0[25];
extern const char g_text1a28c00[17];
extern const char g_text1a28c18[25];
extern const char g_text1a291d8[14];

// A guess from their use: the dotted names of the packages.
extern const char g_text1a291e8[];
extern const char g_text1a291f4[];
extern const char g_text1a29200[];
extern const char g_text1a29210[];
extern const char g_text1a29220[];


// A guess from its use: makes the objects of a dotted package name below a_object and returns the last one.
GASObject* AddPackaged1dc00(GASStringContext* a_context, GASObject* a_object, GASObject* a_prototype, const char* a_name);  // callee at 0xd1dc00

// A guess from their use: each makes one built-in class and puts its prototype into the global context.
FunctionRef RegisterLoadVarsd884e0(GASGlobalContext* a_globalContext);  // callee at 0xd884e0
FunctionRef RegisterMousedc1600(GASGlobalContext* a_globalContext);  // callee at 0xdc1600
FunctionRef RegisterTextFieldd989c0(GASGlobalContext* a_globalContext);  // callee at 0xd989c0
FunctionRef RegisterTextFormatdc92d0(GASGlobalContext* a_globalContext);  // callee at 0xdc92d0
FunctionRef RegisterTransformdab1b0(GASGlobalContext* a_globalContext);  // callee at 0xdab1b0
FunctionRef RegisterPointdaf5c0(GASGlobalContext* a_globalContext);  // callee at 0xdaf5c0
FunctionRef RegisterRectangleda9250(GASGlobalContext* a_globalContext);  // callee at 0xda9250
FunctionRef RegisterColorTransformda58b0(GASGlobalContext* a_globalContext);  // callee at 0xda58b0
