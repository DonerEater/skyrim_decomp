// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; FO4 sibling bodies named below only by the similarity check, not opened; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, GMemoryHeap::Alloc, GMemoryHeap::Free, GMemoryHeap::GetAllocHeap, GString, GString::DataDesc, GString::DataDesc::Release, GString::DataDesc::refCount, GString::DataDesc::data, GASStringManager, GASGlobalContext, GASGlobalContext::stringManager, GASGlobalContext::heap, GASGlobalContext::globalObject, GASStringContext, GASStringContext::globalContext, GASEnvironment, GASObjectInterface, GASRefCountBase, GASRefCountBase::refCount, GASObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StringBuffer, GASStringNode, GASStringNode::ReleaseNode, ASConstString, ASConstString::GetLength_d0a470, GASEnvironment::GetMovieRoot_d27d70, GASEnvironment::FindTarget_d24cb0, GASValue, GASValue::AssignFrom_d0b700, GASValue::DropRefs, GASValue::ToUInt32_d0eff0, GASValue::ToBool_d0dde0, GASValue::ToCharacter_d0dda0, GASValue::ToString_d0ead0, GASValue::SetAsCharacter_d0d5c0, GASFnCall, GASFnCall::Arg: CRASHLOGGER_PDB(59818@2026.10.24)
// GASValue::ToNumber_d0e090, GASFnCall::CheckThisPtr_d0c840, GASFnCall::ThisPtrError_d0dd80: SYMBOLS(tesv-2013-map)
// g_globalHeap3275ae0, StringBuffer::AppendText_cfdf30, StringBuffer::GetText, StringBuffer::GetLength, StringBuffer::kMeasure, StringBuffer::text, StringBuffer::length, StringBuffer::capacity, StringBuffer::growBy, StringBuffer::heap, GString::DataDesc::size, GString::kFlagBits, GString::kSizeMask, GString::GetLength_cfeb40, GString::Remove_cff160, GString::GetData, GString::GetText, GString::GetSize, GString::bits, GASStringNode::AddReference, GASStringNode::RemoveReference, GASStringNode::text, GASStringNode::next, GASStringNode::refCount, GASStringNode::hashAndFlags, GASStringNode::length, ASConstString::GetText, ASConstString::GetSize, ASConstString::GetCharAt_d0a410, ASConstString::CompareLocale_d0a4e0, ASConstString::Assign_d08eb0, ASConstString::AppendChar_d09a50, ASConstString::node, GASStringManager::CreateConstNode_d09b20, GASStringManager::CreateNode_d0a130, GASStringManager::CreateConstString, GASStringManager::CreateString, GASGlobalContext::BuiltinIndex, GASGlobalContext::kEmpty, GASGlobalContext::kObjectName, GASGlobalContext::kArrayName, GASGlobalContext::kListeners, GASGlobalContext::kFunctionText, GASGlobalContext::kObjectText, GASGlobalContext::kX, GASGlobalContext::kY, GASGlobalContext::kBuiltinCount, GASGlobalContext::GetBuiltin, GASGlobalContext::kExtensionsOn, GASGlobalContext::builtins, GASGlobalContext::extensions, GASStringContext::GetBuiltin, GASStringContext::CreateString, GASStringContext::CreateConstString, GASEnvironment::NewObject_d2c5e0, GASEnvironment::SetTarget_d2e4f0, GASEnvironment::FindTargetByValue_d24e70, GASEnvironment::target, GASEnvironment::stringContext, GASValue::Type, GASValue::kUndefined, GASValue::kNull, GASValue::kBoolean, GASValue::kNumber, GASValue::kInteger, GASValue::kString, GASValue::kCharacter, GASValue::kType0A, GASValue::ToObject_d0e3b0, GASValue::ToInt32_d0dfc0, GASValue::ToObjectInterface_d0e5f0, GASValue::ToString, GASValue::ToStringOfCharacter_d0cf70, GASValue::ToFunction_d0df40, GASValue::SetAsObject_d0d6d0, GASValue::SetAsObjectInterface_d0d810, GASValue::SetAsNumber_d2e430, GASValue::SetAsString_d2e4b0, GASValue::IsNumber, GASValue::IsUndefined, GASValue::SetFrom, GASValue::Add_d0c350, GASValue::Subtract, GASValue::Multiply, GASValue::SetUndefined, GASValue::SetNull, GASValue::SetBoolean, GASValue::SetNumber, GASValue::SetInteger, GASValue::SetString, GASValue::type, GASValue::propertyFlags, GASValue::boolean, GASValue::integer, GASValue::number, GASValue::string, GASValue::ReleaseOld, MemberValue::PropertyFlags, MemberValue::kNotEnumerable, ScriptObjectType, kObjectType_Character, kObjectType_LastCharacter, kObjectType_TextField, kObjectType_Array, kObjectType_String, kObjectType_Number, kObjectType_Boolean, kObjectType_Matrix, kObjectType_Point, kObjectType_Rectangle, kObjectType_Color, kObjectType_Function, kObjectType_LoadVars, kObjectType_TextFormat, kObjectType_StyleSheet, kObjectType_Date, kObjectType_TextSnapshot, kObjectType_SharedObject, MemberVisitor::Visit, IsCharacterType, GASObjectInterface::GetObjectType, GASObjectInterface::FindMember, GASObjectInterface::VisitMembers, GASObjectInterface::HasMember, GASObjectInterface::SetMember, GASObjectInterface::GetMember, GASObjectInterface::IsPrototypeOf, GASObjectInterface::Watch, GASObjectInterface::Unwatch, GASObjectInterface::GetMember_d12890, GASObjectInterface::GetConstMember, GASObjectInterface::SetConstMember, GASObjectInterface::proto, GASRefCountBase::kCountMask, GASRefCountBase::kKeptBits, GASRefCountBase::AddRef, GASRefCountBase::Release, GASRefCountBase::ReleaseInternal_cf6c80, GASObject::GetValue, CollectedPtr::Share, CollectedPtr::get, CollectedPtr::object, BoundFunction::kBorrowedScope, BoundFunction::kBorrowedFunction, BoundFunction::function, BoundFunction::scope, BoundFunction::flags, GASFnCall::result, GASFnCall::thisPtr, GASFnCall::env, GASFnCall::argCount, GASFnCall::firstArgBottomIndex: GUESS(low)
// MemberValue, MemberVisitor, CollectedPtr, BoundFunction: GUESS(low) STANDIN
// Adapted bodies, all MIT and treated as adapted: GString::~GString and GString::DataDesc::Release, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:84 and src/RE/G/GString.cpp:24; CollectedPtr::~CollectedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142240000_f_f4.cpp:149 resembles GString::DataDesc::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142060000_5_o2.cpp:185 resembles GASRefCountBase::AddRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// What the native functions of the script classes share: the call, its values, strings and objects.
// These are partial views. Other merged headers of this folder hold smaller views of the same classes for one function each.
// A numeric suffix of a member name is the address of the member; such members are declared here and defined elsewhere.
// The original grouping of the functions into files is not known; the units that use this header hold the functions of one script class, or of two that share a shape.

class GASEnvironment;
class GASObject;
class GASObjectInterface;
class GASValue;
class BoundFunction;

// The memory heap interface; only the two members that the script functions reach are named.
class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t a_size, std::size_t a_alignment);  // 0A
    virtual void Slot0B();
    virtual void Free(void* a_block);  // 0C
    virtual void Slot0D();
    virtual void Slot0E();
    virtual GMemoryHeap* GetAllocHeap(const void* a_block);  // 0F
};

extern GMemoryHeap* g_globalHeap3275ae0;  // 0x3275ae0

// Text that is put together piece by piece.
class StringBuffer
{
public:
    explicit StringBuffer(GMemoryHeap* a_heap);                                     // callee at 0xcfcaa0
    StringBuffer(const char* a_text, std::size_t a_length, GMemoryHeap* a_heap);  // callee at 0xcfcb40
    ~StringBuffer();                                                              // callee at 0xcfd1d0

    void AppendText_cfdf30(const char* a_text, std::size_t a_length = kMeasure);

    const char* GetText() const { return text ? text : ""; }
    std::size_t GetLength() const { return length; }

    static constexpr std::size_t kMeasure = static_cast<std::size_t>(-1);  // take the length from the text

private:
    char* text;                // 00
    std::size_t length;        // 08
    std::size_t capacity;      // 10
    std::size_t growBy;        // 18
    std::uint8_t unk20;        // 20
    GMemoryHeap* heap;         // 28
};
static_assert(sizeof(StringBuffer) == 0x30, "StringBuffer size");

// A text whose characters are shared by its copies.
class GString
{
public:
    struct DataDesc
    {
        void Release()
        {
            // The characters can be shared by strings on several threads.
            if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
                g_globalHeap3275ae0->Free(this);
            }
        }

        std::size_t size;       // 00, the top bit is a flag
        // volatile: the count is changed atomically with an interlocked operation
        volatile long refCount;  // 08
        char data[4];            // 0C
    };

    static constexpr std::uintptr_t kFlagBits = 0x3;
    static constexpr std::size_t kSizeMask = 0x7FFFFFFFFFFFFFFF;

    GString();                                           // callee at 0xcfc9d0
    GString(const char* a_text, std::size_t a_length);  // callee at 0xcfc900
    ~GString() { GetData()->Release(); }

    std::size_t GetLength_cfeb40() const;  // in characters
    void Remove_cff160(std::size_t a_place, std::size_t a_count = 1);

    DataDesc* GetData() const { return reinterpret_cast<DataDesc*>(bits & ~kFlagBits); }
    const char* GetText() const { return GetData()->data; }
    std::size_t GetSize() const { return GetData()->size & kSizeMask; }  // in bytes

    std::uintptr_t bits;  // 00, a pointer to the shared data and two flags
};

// One interned string.
struct GASStringNode
{
    void ReleaseNode();  // callee at 0xd0a7e0

    void AddReference() { ++refCount; }
    void RemoveReference()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    const char* text;            // 00
    GASStringNode* next;         // 08
    std::uint32_t refCount;      // 10
    std::uint32_t hashAndFlags;  // 14
    std::uint32_t length;        // 18, in bytes
};
static_assert(offsetof(GASStringNode, refCount) == 0x10, "GASStringNode::refCount offset");
static_assert(offsetof(GASStringNode, length) == 0x18, "GASStringNode::length offset");

// Holds one reference to an interned string.
class ASConstString
{
public:
    explicit ASConstString(GASStringNode* a_node) : node(a_node) { node->AddReference(); }
    ASConstString(const ASConstString& a_source) : node(a_source.node) { node->AddReference(); }
    ~ASConstString() { node->RemoveReference(); }

    ASConstString& operator=(const ASConstString& a_source)
    {
        GASStringNode* source = a_source.node;
        source->AddReference();
        node->RemoveReference();
        node = source;
        return *this;
    }

    const char* GetText() const { return node->text; }
    std::uint32_t GetSize() const { return node->length; }  // in bytes
    std::uint32_t GetLength_d0a470() const;  // in characters
    std::uint32_t GetCharAt_d0a410(std::uint32_t a_index) const;
    std::int32_t CompareLocale_d0a4e0(const char* a_other, std::uint32_t a_otherLength, bool a_caseSensitive) const;
    void Assign_d08eb0(const char* a_text);
    ASConstString AppendChar_d09a50(std::uint32_t a_character) const;

    GASStringNode* node;  // 00
};

// Makes and keeps the interned strings.
class GASStringManager
{
public:
    GASStringNode* CreateConstNode_d09b20(const char* a_text, std::size_t a_length, std::uint32_t a_flags);
    GASStringNode* CreateNode_d0a130(const char* a_text, std::size_t a_length);

    ASConstString CreateConstString(const char* a_text, std::size_t a_length) { return ASConstString(CreateConstNode_d09b20(a_text, a_length, 0)); }
    ASConstString CreateString(const char* a_text, std::size_t a_length) { return ASConstString(CreateNode_d0a130(a_text, a_length)); }
};

// The state that all script code of one movie shares.
class GASGlobalContext
{
public:
    // Places of the strings in the list below that the script functions use.
    enum BuiltinIndex
    {
        kEmpty = 0,
        kObjectName = 1,
        kArrayName = 2,
        kListeners = 81,
        kFunctionText = 83,  // 83 and 85 are guesses from their use in Object.toString
        kObjectText = 85,
        kX = 129,
        kY = 130,
        kBuiltinCount = 157,
    };

    // The list holds plain nodes; a string object is one node pointer, so an entry can be read as a string.
    const ASConstString& GetBuiltin(BuiltinIndex a_index) const { return reinterpret_cast<const ASConstString&>(builtins[a_index]); }

    static constexpr std::uint8_t kExtensionsOn = 1;

    std::uint64_t unk000[2];                 // 000
    GASStringNode* builtins[kBuiltinCount];  // 010
    GASStringManager* stringManager;         // 4F8
    std::uint64_t unk500[4];                 // 500
    GMemoryHeap* heap;                       // 520
    std::uint64_t unk528[5];                 // 528
    GASObject* globalObject;                 // 550
    std::uint8_t extensions;                 // 558
};
static_assert(offsetof(GASGlobalContext, stringManager) == 0x4F8, "GASGlobalContext::stringManager offset");
static_assert(offsetof(GASGlobalContext, heap) == 0x520, "GASGlobalContext::heap offset");
static_assert(offsetof(GASGlobalContext, extensions) == 0x558, "GASGlobalContext::extensions offset");

class GASStringContext
{
public:
    const ASConstString& GetBuiltin(GASGlobalContext::BuiltinIndex a_index) const { return globalContext->GetBuiltin(a_index); }
    ASConstString CreateString(const char* a_text, std::size_t a_length) { return globalContext->stringManager->CreateString(a_text, a_length); }

    // For a text that stays in memory, so that it need not be copied.
    ASConstString CreateConstString(const char* a_text, std::size_t a_length) { return globalContext->stringManager->CreateConstString(a_text, a_length); }

    GASGlobalContext* globalContext;  // 00
};

class GFxASCharacter;
class GFxMovieRoot;

// The state of the script code that runs.
class GASEnvironment
{
public:
    // Makes an object of the class with a name; a_argCount arguments start at a_firstArg. Returns null when that fails.
    GASObject* NewObject_d2c5e0(GASObject* a_globalObject, const ASConstString& a_className, std::int32_t a_argCount = 0, std::int32_t a_firstArg = -1);

    GFxMovieRoot* GetMovieRoot_d27d70() const;
    void SetTarget_d2e4f0(GFxASCharacter* a_target);
    GFxASCharacter* FindTargetByValue_d24e70(const GASValue& a_path);
    GFxASCharacter* FindTarget_d24cb0(const ASConstString& a_path, std::uint32_t a_flags = 0);

    std::uint8_t unk000[0xE8];       // 000
    GFxASCharacter* target;          // 0E8
    GASStringContext stringContext;  // 0F0
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "GASEnvironment::stringContext offset");

// A script value.
class GASValue
{
public:
    enum Type : std::uint8_t
    {
        kUndefined = 0,
        kNull = 1,
        kBoolean = 2,
        kNumber = 3,
        kInteger = 4,
        kString = 5,  // this and the later types hold references
        kCharacter = 7,
        kType0A = 10,
    };

    GASValue() : type(kUndefined) {}
    explicit GASValue(double a_number) : type(kNumber), number(a_number) {}
    explicit GASValue(GASObject* a_object);            // callee at 0xd0bb00
    explicit GASValue(GFxASCharacter* a_character);  // callee at 0xd0bc90
    GASValue(const GASValue& a_source) { AssignFrom_d0b700(a_source); }
    ~GASValue();  // callee at 0xd0be30

    static void operator delete(void* a_value) { g_globalHeap3275ae0->Free(a_value); }

    void operator=(const GASValue& a_source);  // callee at 0xd0be80

    void AssignFrom_d0b700(const GASValue& a_source);
    void DropRefs();  // callee at 0xd0cd70

    double ToNumber_d0e090(GASEnvironment* a_env) const;
    std::uint32_t ToUInt32_d0eff0(GASEnvironment* a_env) const;
    bool ToBool_d0dde0(GASEnvironment* a_env) const;
    GASObject* ToObject_d0e3b0(GASEnvironment* a_env) const;
    std::int32_t ToInt32_d0dfc0(GASEnvironment* a_env) const;
    GFxASCharacter* ToCharacter_d0dda0(GASEnvironment* a_env) const;
    GASObjectInterface* ToObjectInterface_d0e5f0(GASEnvironment* a_env) const;
    ASConstString ToString(GASEnvironment* a_env) const { return ToString_d0ead0(a_env, -1, false); }
    ASConstString ToString_d0ead0(GASEnvironment* a_env, std::int32_t a_precision, bool a_debug) const;

    const ASConstString& ToStringOfCharacter_d0cf70(GASEnvironment* a_env) const;
    BoundFunction ToFunction_d0df40(GASEnvironment* a_env) const;

    void SetAsObject_d0d6d0(GASObject* a_object);
    void SetAsObjectInterface_d0d810(GASObjectInterface* a_object);
    void SetAsCharacter_d0d5c0(GFxASCharacter* a_character);
    void SetAsNumber_d2e430(double a_number);
    void SetAsString_d2e4b0(const ASConstString& a_string);

    bool IsNumber() const { return type == kNumber || type == kInteger; }

    // Type 0x0A also counts as undefined; nothing here shows what it stands for.
    bool IsUndefined() const { return type == kUndefined || type == kType0A; }

    // Takes over another value; none at all counts as undefined.
    void SetFrom(const GASValue* a_source)
    {
        if (a_source) {
            *this = *a_source;
        } else {
            SetUndefined();
        }
    }

    void Add_d0c350(GASEnvironment* a_env, const GASValue& a_other);
    void Subtract(GASEnvironment* a_env, const GASValue& a_other) { SetNumber(ToNumber_d0e090(a_env) - a_other.ToNumber_d0e090(a_env)); }
    void Multiply(GASEnvironment* a_env, const GASValue& a_other) { SetNumber(ToNumber_d0e090(a_env) * a_other.ToNumber_d0e090(a_env)); }

    void SetUndefined()
    {
        DropRefs();
        type = kUndefined;
    }
    void SetNull()
    {
        DropRefs();
        type = kNull;
    }
    void SetBoolean(bool a_boolean)
    {
        DropRefs();
        type = kBoolean;
        boolean = a_boolean;
    }
    void SetNumber(double a_number)
    {
        ReleaseOld();
        number = a_number;
        type = kNumber;
    }
    void SetInteger(std::int32_t a_integer)
    {
        ReleaseOld();
        type = kInteger;
        integer = a_integer;
    }
    void SetString(const ASConstString& a_string)
    {
        ReleaseOld();
        type = kString;
        string = a_string.node;
        string->AddReference();
    }

    Type type;                   // 00
    std::uint8_t propertyFlags;  // 01, only used while the value is a member of an object
    union                        // 08
    {
        bool boolean;
        std::int32_t integer;
        double number;
        GASStringNode* string;
    };
    std::uint64_t unk10[2];  // 10

private:
    // Gives the held reference back, if the value has one.
    void ReleaseOld()
    {
        if (type >= kString) {
            DropRefs();
        }
    }
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// A member of an object: its value together with its property flags.
class MemberValue : public GASValue
{
public:
    enum PropertyFlags : std::uint8_t
    {
        kNotEnumerable = 0x01,
    };

    MemberValue() { propertyFlags = 0; }
};

// The object types that a call checks its target for.
enum ScriptObjectType : std::uint32_t
{
    kObjectType_Character = 0x02,
    kObjectType_LastCharacter = 0x05,  // all types from 2 to 5 are characters
    kObjectType_TextField = 0x04,
    kObjectType_Array = 0x07,
    kObjectType_String = 0x08,
    kObjectType_Number = 0x09,
    kObjectType_Boolean = 0x0A,
    kObjectType_Matrix = 0x0F,
    kObjectType_Point = 0x10,
    kObjectType_Rectangle = 0x11,
    kObjectType_Color = 0x15,
    kObjectType_Function = 0x17,  // guess
    kObjectType_LoadVars = 0x1B,
    kObjectType_TextFormat = 0x1E,
    kObjectType_StyleSheet = 0x1F,
    kObjectType_Date = 0x23,
    kObjectType_TextSnapshot = 0x2B,
    kObjectType_SharedObject = 0x2C,
};

// Gets each member of an object in turn.
class MemberVisitor
{
public:
    virtual ~MemberVisitor() {}
    virtual void Visit(const ASConstString& a_name, const GASValue& a_value, std::uint8_t a_flags) = 0;
};

inline bool IsCharacterType(ScriptObjectType a_type) { return a_type >= kObjectType_Character && a_type <= kObjectType_LastCharacter; }

// The part of a script object through which its members are reached.
class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
    virtual void Slot01();
    virtual ScriptObjectType GetObjectType() const;  // 02
    virtual void Slot03();
    virtual void Slot04();
    virtual bool FindMember(GASStringContext* a_context, const ASConstString& a_name, MemberValue* a_member);  // 05
    virtual void Slot06();
    virtual void Slot07();
    virtual void VisitMembers(GASStringContext* a_context, MemberVisitor* a_visitor, std::uint32_t a_flags = 0, const GASObject* a_instance = nullptr);  // 08
    virtual bool HasMember(GASStringContext* a_context, const ASConstString& a_name, bool a_withPrototypes);  // 09
    virtual bool SetMember(GASStringContext* a_context, const ASConstString& a_name, const GASValue& a_value, const std::uint8_t& a_flags = 0);  // 0A
    virtual bool GetMember(GASStringContext* a_context, const ASConstString& a_name, GASValue* a_value);                                         // 0B
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual bool IsPrototypeOf(GASEnvironment* a_env, const GASObject* a_object, bool a_withInterfaces);  // 12, the last parameter is a guess
    virtual bool Watch(GASStringContext* a_context, const ASConstString& a_name, const BoundFunction& a_function, const GASValue& a_userData);  // 13
    virtual bool Unwatch(GASStringContext* a_context, const ASConstString& a_name);  // 14

    bool GetMember_d12890(GASEnvironment* a_env, const ASConstString& a_name, GASValue* a_value);

    // For members whose name stays in memory.
    void GetConstMember(GASStringContext* a_context, const char* a_name, std::size_t a_nameLength, GASValue* a_value) { GetMember(a_context, a_context->CreateConstString(a_name, a_nameLength), a_value); }
    void GetConstMember(GASEnvironment* a_env, const char* a_name, std::size_t a_nameLength, GASValue* a_value) { GetMember_d12890(a_env, a_env->stringContext.CreateConstString(a_name, a_nameLength), a_value); }
    void SetConstMember(GASStringContext* a_context, const char* a_name, std::size_t a_nameLength, const GASValue& a_value) { SetMember(a_context, a_context->CreateConstString(a_name, a_nameLength), a_value); }

    std::uint64_t unk08;  // 08
    GASObject* proto;     // 10
};

// Counts the references to a script object.
class GASRefCountBase
{
public:
    static constexpr std::uint32_t kCountMask = 0x03FFFFFF;
    static constexpr std::uint32_t kKeptBits = 0x8FFFFFFF;

    // noexcept: every caller tests the block for null before it runs the constructor; the merged GFxSpriteDef_d5d740.h allocates the same way.
    static void* operator new(std::size_t a_size, GMemoryHeap* a_heap) noexcept { return a_heap->Alloc(a_size, 0); }
    static void operator delete(void*, GMemoryHeap*) {}

    virtual void Slot00();
    virtual void Slot01();
    virtual ~GASRefCountBase();

    void AddRef() { refCount = (refCount + 1) & kKeptBits; }
    void Release()
    {
        if ((refCount & kCountMask) != 0) {
            --refCount;
            ReleaseInternal_cf6c80();
        }
    }
    void ReleaseInternal_cf6c80();

    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint64_t unk18;     // 18
};

// A script object.
class GASObject : public GASRefCountBase, public GASObjectInterface
{
public:
    virtual void ObjectSlot03();
    virtual GASValue GetValue();  // 04
    virtual void ObjectSlot05();

    std::uint64_t unk38[6];  // 38
};
static_assert(sizeof(GASObject) == 0x68, "GASObject size");

// Holds one reference to a script object.
template <class T>
class CollectedPtr
{
public:
    // Takes over the reference that a new object starts with.
    explicit CollectedPtr(T* a_object) : object(a_object) {}
    CollectedPtr() : object(nullptr) {}
    CollectedPtr(const CollectedPtr&) = delete;
    CollectedPtr& operator=(const CollectedPtr&) = delete;
    ~CollectedPtr()
    {
        if (object) {
            object->Release();
        }
    }

    // Shares an object with its other owners.
    void Share(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        object = a_object;
    }
    void Share(const CollectedPtr& a_source)
    {
        if (a_source.object) {
            a_source.object->AddRef();
        }
        object = a_source.object;
    }

    T* operator->() const { return object; }
    T* get() const { return object; }

private:
    T* object;  // 00
};

// A script function and the object with the variables of the function around it.
class BoundFunction
{
public:
    static constexpr std::uint8_t kBorrowedScope = 0x01;
    static constexpr std::uint8_t kBorrowedFunction = 0x02;

    ~BoundFunction()
    {
        if (!(flags & kBorrowedFunction) && function) {
            function->Release();
        }
        function = nullptr;
        if (!(flags & kBorrowedScope) && scope) {
            scope->Release();
        }
    }

    GASObject* function;  // 00
    GASObject* scope;     // 08
    std::uint8_t flags;   // 10
};

// What a script call hands to a native function.
class GASFnCall
{
public:
    bool CheckThisPtr_d0c840(ScriptObjectType a_type) const;
    void ThisPtrError_d0dd80(const char* a_className, const char* a_sourceFile = nullptr, std::int32_t a_line = 0) const;
    GASValue& Arg(std::uint32_t a_index) const;  // callee at 0xd0c7f0

    std::uint64_t unk00;                // 00
    GASValue* result;                   // 08
    GASObjectInterface* thisPtr;        // 10
    std::uint64_t unk18[3];             // 18
    GASEnvironment* env;                // 30
    std::int32_t argCount;              // 38
    std::uint32_t firstArgBottomIndex;  // 3C
};
static_assert(offsetof(GASFnCall, result) == 0x08, "GASFnCall::result offset");
static_assert(offsetof(GASFnCall, thisPtr) == 0x10, "GASFnCall::thisPtr offset");
static_assert(offsetof(GASFnCall, env) == 0x30, "GASFnCall::env offset");
static_assert(offsetof(GASFnCall, argCount) == 0x38, "GASFnCall::argCount offset");
