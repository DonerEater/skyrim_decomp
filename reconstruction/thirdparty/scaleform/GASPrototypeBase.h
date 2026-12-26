// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations labelled below).
// Code origin: written from the pinned image listing; SDBMHash is adapted from CommonLibSSE-NG (GFixedSizeHash::SDBM_Hash). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASPrototypeBase, GASStringNode, GASStringNode::ReleaseNode, GASStringManager, GASValue, GASValue::~GASValue, GASCFunctionObject: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// GASString, GASObject, GASObjectInterface, GASObjectInterface::Set__proto__, GASStringContext, GASStringContext::globalContext, GASStringContext::version, GASGlobalContext, GASGlobalContext::heap, GASGlobalContext::globalObject, GASGlobalContext::stringManager, GASGlobalContext::unk508, GASObjectInterface::unk08, GASObject::unk38, GASObject::unk50, GASObject::unk58, GASObject::unk60, GASEnvironment, GFxMovieRoot, SDBMHash (SDBM_Hash there): STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GASString::node, text, lowercase, size, unk14, AddReferences, StringBased09b20, Intern, Size, kUndefined, kNull, kString, GASValue::string, unk10, ObjectFromd0e3b0, ReadMember0B, CollectedBase, CollectedBase::AddReference, CollectedBase::DropReference, ReleaseNodecf6c80, kCountMask, kKeptBits, refCount, CollectedSlot00, CollectedSlot01, ObjectSlot03 to ObjectSlot08, InterfaceSlot01 to InterfaceSlot14, SetMember0A, AttachPrototype, InitPrototype, prototype, ScriptPtr, ScriptPtr::object, FunctionRef, FunctionRef::function, FunctionRef::localFrame, FunctionRef::flags, FunctionRef::Clear, kWeakFunction, kWeakFrame: GUESS(low) STANDIN
// MemberFlags, kNone, kReadOnly, kPrototypeSlot, kConstant, kUnset, NameFunction, NameFunction::name, NameFunction::function, AddConstMembersd1d920, PrototypeTable, PrototypeTable::Entry, PrototypeTable::Insertd1bc20, PrototypeTable::Set, builtins, prototypes, movieRoot, geometryPackage, imePackage, externalPackage, bitmapPackage, filterPackage, FindRegisteredd276a0, FindPrototyped27de0, SetPrototype, GlobalObject, BuiltinName, kObjectType, kImeName, kPrototypeName, kBuiltinCount, ScriptPrototype, Attachd13210, AddFunctionsd13360, constructor, type, bits, unk00, CollectedBase::unk08, unk18, unk20, GASPrototypeBase::unk38, unk68: GUESS(low) STANDIN
// ClassMaker, ClassEntry, ClassEntry::maker, ClassEntry::unk08, ClassTable, GASGlobalContext::classes, GASGlobalContext::PopulateGlobals, Functiond35bc0, MemberVisitor, VisitMembers, SetNamedMember, ScriptPtr::Share, GASString::HashF, kClassName, kArrayName, kStringName, kNumberName, kBooleanName, kMovieClipName, kFunctionName, kButtonName, kTextFieldName, kColorName, kTransformName, kMatrixName, kPointName, kRectangleName, kColorTransformName, kCapabilitiesName, kStageName, kAsBroadcasterName, kDateName, kSelectionName, kMathName, kKeyName, kMouseName, kExternalInterfaceName, kMovieClipLoaderName, kBitmapDataName, kLoadVarsName, kTextFormatName, kBitmapFilterName, kDropShadowFilterName, kGlowFilterName, kBlurFilterName, kBevelFilterName, kColorMatrixFilterName, kTextSnapshotName, kSharedObjectName, kAmpName: GUESS(low) STANDIN; each enumerator is named after the class whose name it selects
// GMemoryHeap, GMemoryHeap::Alloc: from thirdparty/scaleform/GArrayDataBase_e5f480.h, labelled there
// Adapted bodies: SDBMHash, from GFixedSizeHash::SDBM_Hash in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GFixedSizeHash.h (MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GArrayDataBase_e5f480.h"
#include "GHashSetBase.h"

class GASEnvironment;
class GASGlobalContext;
class GASObject;
class GASStringContext;
class GFxMovieRoot;
class MemberVisitor;

// One interned string.
struct GASStringNode
{
    void ReleaseNode();  // callee at 0xd0a7e0

    // Changes the count and gives the string back when nothing uses it.
    void AddReferences(std::int32_t a_change)
    {
        refCount += a_change;
        if (refCount == 0) {
            ReleaseNode();
        }
    }

    const char*    text;       // 00
    GASStringNode* lowercase;  // 08
    std::uint32_t  refCount;   // 10
    std::uint32_t  unk14;      // 14
    std::uint32_t  size;       // 18
};

// Holds one reference to an interned string.
struct GASString
{
    explicit GASString(GASStringNode* a_node) :
        node(a_node)
    {
        ++node->refCount;
    }
    GASString(const GASString& a_other) :
        node(a_other.node)
    {
        ++node->refCount;
    }
    ~GASString() { node->AddReferences(-1); }

    // Takes the new node before it drops the old one.
    void operator=(const GASString& a_other)
    {
        GASStringNode* newNode = a_other.node;
        ++newNode->refCount;
        node->AddReferences(-1);
        node = newNode;
    }

    // Equal strings share a node.
    bool operator==(const GASString& a_other) const { return node == a_other.node; }

    // Returns the word that holds the hash and the flag bits.
    struct HashF
    {
        std::size_t operator()(const GASString& a_string) const { return a_string.node->unk14; }
    };

    GASStringNode* node;  // 00
};

class GASStringManager
{
public:
    // Callee at 0xd09b20: finds or makes the interned string for a text.
    GASStringNode* StringBased09b20(const char* a_text, std::size_t a_size, std::uint32_t a_flags);

    // Interns a text that is stored with its terminator.
    template <std::size_t Size>
    GASString Intern(const char (&a_text)[Size])
    {
        return GASString(StringBased09b20(a_text, Size - 1, 0));
    }
};

// The part of a script object that the garbage collector works with.
class CollectedBase
{
public:
    static constexpr std::uint32_t kCountMask = 0x3FFFFFF;
    static constexpr std::uint32_t kKeptBits = 0x8FFFFFFF;

    // noexcept: the heap returns null when it has no room, and every compared new expression checks the result
    // before it makes the object
    static void* operator new(std::size_t a_size, GMemoryHeap* a_heap) noexcept { return a_heap->Alloc(a_size, nullptr); }
    static void operator delete(void* a_memory, GMemoryHeap* a_heap) noexcept;

    virtual void CollectedSlot00();
    virtual void CollectedSlot01();
    virtual ~CollectedBase();

    void AddReference() { refCount = (refCount + 1) & kKeptBits; }

    void DropReference()
    {
        if ((refCount & kCountMask) != 0) {
            --refCount;
            ReleaseNodecf6c80();
        }
    }

    void ReleaseNodecf6c80();  // callee at 0xcf6c80

    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(CollectedBase) == 0x20, "CollectedBase size");

// A counted pointer to a script object. It takes over the first reference of a new object.
template <class T>
class ScriptPtr
{
public:
    explicit ScriptPtr(T* a_object) :
        object(a_object)
    {
    }
    ScriptPtr(const ScriptPtr& a_other)
    {
        if (a_other.object) {
            a_other.object->AddReference();
        }
        object = a_other.object;
    }
    ~ScriptPtr()
    {
        if (object) {
            object->DropReference();
        }
    }

    // Counts an object that already has an owner.
    static ScriptPtr Share(T* a_object)
    {
        if (a_object) {
            a_object->AddReference();
        }
        return ScriptPtr(a_object);
    }

    // Takes over the first reference of a new object and gives the old one back.
    void operator=(T* a_object)
    {
        if (object) {
            object->DropReference();
        }
        object = a_object;
    }

    // Counts the other object before it gives the old one back.
    void operator=(const ScriptPtr& a_other)
    {
        if (a_other.object) {
            a_other.object->AddReference();
        }
        if (object) {
            object->DropReference();
        }
        object = a_other.object;
    }

    T* operator->() const { return object; }
    operator T*() const { return object; }

    T* object;  // 00
};

// A script function together with the frame it was made in. Each of the two is only released when it is not weak.
struct FunctionRef
{
    static constexpr std::uint8_t kWeakFrame = 1;
    static constexpr std::uint8_t kWeakFunction = 2;

    explicit FunctionRef(CollectedBase* a_function = nullptr)
    {
        flags = 0;
        function = a_function;
        localFrame = nullptr;
    }
    ~FunctionRef() { Clear(); }

    // Gives both objects back, unless they are weak, and leaves the reference empty.
    void Clear()
    {
        if ((flags & kWeakFunction) == 0 && function) {
            function->DropReference();
        }
        function = nullptr;
        if ((flags & kWeakFrame) == 0 && localFrame) {
            localFrame->DropReference();
        }
        localFrame = nullptr;
    }

    CollectedBase* function;    // 00
    CollectedBase* localFrame;  // 08
    std::uint8_t   flags;       // 10
};
static_assert(sizeof(FunctionRef) == 0x18, "FunctionRef size");

// One script value; the type tag says which member is in use.
class GASValue
{
public:
    static constexpr std::uint8_t kUndefined = 0;
    static constexpr std::uint8_t kNull = 1;
    static constexpr std::uint8_t kString = 5;
    static constexpr std::uint8_t kUnset = 10;
    static constexpr std::uint8_t kClassName = 11;

    explicit GASValue(std::uint8_t a_type = kUndefined) :
        type(a_type)
    {
    }
    explicit GASValue(const GASString& a_string) :
        type(kString), string(a_string.node)
    {
        ++string->refCount;
    }
    // A value of another type that also holds a string.
    GASValue(std::uint8_t a_type, const GASString& a_string) :
        type(a_type), string(a_string.node)
    {
        ++string->refCount;
    }
    explicit GASValue(const FunctionRef& a_function);  // callee at 0xd0baa0
    GASValue(const GASValue& a_other);                 // callee at 0xd0b700
    ~GASValue();                                       // callee at 0xd0be30

    GASObject* ObjectFromd0e3b0(GASEnvironment* a_environment) const;  // callee at 0xd0e3b0

    std::uint8_t   type;    // 00
    GASStringNode* string;  // 08
    std::uint64_t  unk10;   // 10
    std::uint64_t  unk18;   // 18
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// The property bits of a member of a script object.
struct MemberFlags
{
    static constexpr std::uint8_t kNone = 0;
    static constexpr std::uint8_t kReadOnly = 1;
    static constexpr std::uint8_t kPrototypeSlot = 3;
    static constexpr std::uint8_t kConstant = 7;

    MemberFlags(std::uint8_t a_bits) :
        bits(a_bits)
    {
    }

    std::uint8_t bits;  // 00
};

// What a script object is evaluated in: the shared state of the movie and the version of the script.
class GASStringContext
{
public:
    GASStringContext(GASGlobalContext* a_globalContext, std::uint8_t a_version) :
        globalContext(a_globalContext), version(a_version)
    {
    }

    GASGlobalContext* globalContext;  // 00
    std::uint8_t      version;        // 08
};

// The part of a script object that gives access to its members.
class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
    virtual void InterfaceSlot01();
    virtual void InterfaceSlot02();
    virtual void InterfaceSlot03();
    virtual void InterfaceSlot04();
    virtual void InterfaceSlot05();
    virtual void InterfaceSlot06();
    virtual void InterfaceSlot07();
    // What the flags of a visit select is a guess: they are passed on and nothing compared here reads them.
    virtual void VisitMembers(GASStringContext* a_context, MemberVisitor* a_visitor, std::uint32_t a_flags = 0, const GASObject* a_instance = nullptr);  // 08
    virtual void InterfaceSlot09();
    virtual bool SetMember0A(GASStringContext* a_context, const GASString& a_name, const GASValue& a_value, const MemberFlags& a_flags = MemberFlags(MemberFlags::kNone));  // 0A
    virtual bool ReadMember0B(GASStringContext* a_context, const GASString& a_name, GASValue* a_value);  // 0B
    virtual void InterfaceSlot0C();
    virtual void Set__proto__(GASStringContext* a_context, GASObject* a_prototype);
    virtual void InterfaceSlot0E();
    virtual void InterfaceSlot0F();
    virtual void InterfaceSlot10();
    virtual void InterfaceSlot11();
    virtual void InterfaceSlot12();
    virtual void InterfaceSlot13();
    virtual void InterfaceSlot14();

    inline void AttachPrototype(GASStringContext* a_context, GASObject* a_prototype);

    // Replaces the prototype and counts the references of both objects.
    inline void SetPrototype(GASObject* a_prototype);

    // Sets a member under a name that is interned for the call.
    template <std::size_t Size>
    void SetNamedMember(GASStringContext* a_context, const char (&a_name)[Size], const GASValue& a_value);

    std::uint64_t unk08;      // 08
    GASObject*    prototype;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

class GASObject : public CollectedBase, public GASObjectInterface
{
public:
    explicit GASObject(GASStringContext* a_context);  // callee at 0xd10ff0
    ~GASObject() override;

    virtual void ObjectSlot03();
    virtual void ObjectSlot04();
    virtual void ObjectSlot05();
    virtual void ObjectSlot06();
    virtual void ObjectSlot07();
    virtual void ObjectSlot08();

    bool SetMember0A(GASStringContext* a_context, const GASString& a_name, const GASValue& a_value, const MemberFlags& a_flags = MemberFlags(MemberFlags::kNone)) override;  // callee at 0xd14300

    inline void InitPrototype(GASStringContext* a_context, GASObject* a_prototype);

    std::uint64_t unk38[3];  // 38
    std::uint8_t  unk50;     // 50
    std::uint64_t unk58;     // 58
    std::uint16_t unk60;     // 60
};
static_assert(sizeof(GASObject) == 0x68, "GASObject size");

// The functions of a script class by name; a null name ends a table.
struct NameFunction
{
    const char* name;    // 00
    void (*function)();  // 08
};

// Adds the functions of a table to an object (callee at 0xd1d920).
void AddConstMembersd1d920(GASObjectInterface* a_object, GASStringContext* a_context, const NameFunction* a_functions, MemberFlags a_flags);

// A native function that script code can call; most of them make the objects of one class.
class GASCFunctionObject : public GASObject
{
public:
    GASCFunctionObject(GASStringContext* a_context, void (*a_function)());  // callee at 0xd16080
    ~GASCFunctionObject() override;

    std::uint64_t unk68;  // 68
};
static_assert(sizeof(GASCFunctionObject) == 0x70, "GASCFunctionObject size");

// The hash of a fixed-size key, taken from its last byte to its first.
inline std::size_t SDBMHash(const void* a_data, std::size_t a_size, std::size_t a_seed = 5381)
{
    const std::uint8_t* data = static_cast<const std::uint8_t*>(a_data);
    std::size_t hash = a_seed;
    while (a_size > 0) {
        --a_size;
        hash = hash * 65599 + data[a_size];
    }
    return hash;
}

// The prototype objects of the built-in script classes by class number.
class PrototypeTable
{
public:
    struct Entry
    {
        const int*                  type;       // 00
        const ScriptPtr<GASObject>* prototype;  // 08
    };

    // Adds or replaces the prototype of one class.
    void Set(const int& a_type, const ScriptPtr<GASObject>& a_prototype)
    {
        const Entry entry = { &a_type, &a_prototype };
        Insertd1bc20(this, entry, SDBMHash(&a_type, sizeof(a_type)));
    }

private:
    void Insertd1bc20(void* a_heapAddress, const Entry& a_entry, std::size_t a_hash);  // callee at 0xd1bc20

    std::uint64_t unk00;  // 00
};

// Makes a built-in class: its constructor function and its prototype object.
using ClassMaker = FunctionRef (*)(GASGlobalContext* a_globalContext);

// How a class is made, and an object that the table keeps with it.
struct ClassEntry
{
    explicit ClassEntry(ClassMaker a_maker) :
        maker(a_maker), unk08(nullptr)
    {
    }

    ClassMaker               maker;  // 00
    ScriptPtr<CollectedBase> unk08;  // 08
};

// The built-in classes that are only made when a script uses them, by class name.
using ClassTable = GHashUncached<GASString, ClassEntry, GASString::HashF, AutoHashAllocator<0x143>>;

class GASGlobalContext
{
public:
    // The number of a built-in class is also the number of its name.
    enum BuiltinName
    {
        kObjectType = 1,
        kArrayName = 2,
        kStringName = 3,
        kNumberName = 4,
        kBooleanName = 5,
        kMovieClipName = 6,
        kFunctionName = 7,
        kButtonName = 9,
        kTextFieldName = 0x0A,
        kColorName = 0x0B,
        kTransformName = 0x0C,
        kMatrixName = 0x0D,
        kPointName = 0x0E,
        kRectangleName = 0x0F,
        kColorTransformName = 0x10,
        kCapabilitiesName = 0x11,
        kStageName = 0x12,
        kAsBroadcasterName = 0x13,
        kDateName = 0x14,
        kSelectionName = 0x15,
        kImeName = 0x16,
        kMathName = 0x19,
        kKeyName = 0x1A,
        kMouseName = 0x1B,
        kExternalInterfaceName = 0x1C,
        kMovieClipLoaderName = 0x1D,
        kBitmapDataName = 0x1E,
        kLoadVarsName = 0x1F,
        kTextFormatName = 0x20,
        kBitmapFilterName = 0x25,
        kDropShadowFilterName = 0x26,
        kGlowFilterName = 0x27,
        kBlurFilterName = 0x28,
        kBevelFilterName = 0x29,
        kColorMatrixFilterName = 0x2A,
        kTextSnapshotName = 0x2B,
        kSharedObjectName = 0x2C,
        kPrototypeName = 0x4E,
        kAmpName = 0x9B,
        kBuiltinCount = 0x9D
    };

    // Looks a class up by its name; null when it was not registered yet. The key is released by the callee.
    GASObject* FindRegisteredd276a0(GASString a_name);  // callee at 0xd276a0

    GASObject* FindPrototyped27de0(int a_type);  // callee at 0xd27de0

    GASObject* GlobalObject() const { return globalObject; }

    // Fills the global object of a new context for its movie.
    void PopulateGlobals(GFxMovieRoot* a_movieRoot);  // compared: 0xd28d60
    void Functiond35bc0();  // callee at 0xd35bc0

    // Sets the prototype object of a built-in class.
    void SetPrototype(int a_type, ScriptPtr<GASObject> a_prototype) { prototypes.Set(a_type, a_prototype); }

    std::uint64_t     unk00[2];                 // 000
    GASString         builtins[kBuiltinCount];  // 010
    GASStringManager* stringManager;            // 4F8
    PrototypeTable    prototypes;               // 500
    std::uint64_t     unk508;                   // 508
    ClassTable        classes;                  // 510
    GFxMovieRoot*     movieRoot;                // 518
    GMemoryHeap*      heap;                     // 520
    GASObject*        geometryPackage;          // 528
    GASObject*        imePackage;               // 530
    GASObject*        externalPackage;          // 538
    GASObject*        bitmapPackage;            // 540
    GASObject*        filterPackage;            // 548
    ScriptPtr<GASObject> globalObject;          // 550
};
static_assert(offsetof(GASGlobalContext, stringManager) == 0x4F8, "stringManager offset");
static_assert(offsetof(GASGlobalContext, classes) == 0x510, "classes offset");
static_assert(offsetof(GASGlobalContext, movieRoot) == 0x518, "movieRoot offset");
static_assert(offsetof(GASGlobalContext, heap) == 0x520, "heap offset");
static_assert(offsetof(GASGlobalContext, globalObject) == 0x550, "globalObject offset");

template <std::size_t Size>
void GASObjectInterface::SetNamedMember(GASStringContext* a_context, const char (&a_name)[Size], const GASValue& a_value)
{
    SetMember0A(a_context, a_context->globalContext->stringManager->Intern(a_name), a_value);
}

// Replaces the prototype and counts the references of both objects.
inline void GASObjectInterface::SetPrototype(GASObject* a_prototype)
{
    if (a_prototype) {
        a_prototype->AddReference();
    }
    if (prototype) {
        prototype->DropReference();
    }
    prototype = a_prototype;
}

// Makes a_prototype the prototype of this object. An object without one gets the member that shows it to scripts first.
inline void GASObjectInterface::AttachPrototype(GASStringContext* a_context, GASObject* a_prototype)
{
    if (!prototype) {
        SetMember0A(a_context, a_context->globalContext->builtins[GASGlobalContext::kPrototypeName], GASValue(GASValue::kUnset), MemberFlags::kPrototypeSlot);
    }
    SetPrototype(a_prototype);
}

// Does the same, but always adds the member with the function of GASObject itself, not with one of a derived class.
inline void GASObject::InitPrototype(GASStringContext* a_context, GASObject* a_prototype)
{
    if (!prototype) {
        GASObject::SetMember0A(a_context, a_context->globalContext->builtins[GASGlobalContext::kPrototypeName], GASValue(GASValue::kUnset), MemberFlags::kPrototypeSlot);
    }
    SetPrototype(a_prototype);
}

// The part of a prototype object that knows the constructor of its class.
class GASPrototypeBase
{
public:
    GASPrototypeBase() :
        unk38(0)
    {
    }
    virtual ~GASPrototypeBase();

    // Remembers the constructor and shows it to scripts as a member of the prototype object (callee at 0xd13210).
    void Attachd13210(GASObject* a_object, GASStringContext* a_context, const FunctionRef& a_constructor);

    // Adds the functions of a table to the prototype object (callee at 0xd13360).
    void AddFunctionsd13360(GASObject* a_object, GASStringContext* a_context, const NameFunction* a_functions, const MemberFlags& a_flags);

    FunctionRef   constructor;  // 08
    FunctionRef   unk20;        // 20
    std::uint64_t unk38;        // 38
};
static_assert(sizeof(GASPrototypeBase) == 0x40, "GASPrototypeBase size");

// The prototype object of a script class: an object of that class that also knows the constructor.
template <class T>
class ScriptPrototype : public T, public GASPrototypeBase
{
public:
    ScriptPrototype(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
        T(a_context, a_prototype)
    {
        Attachd13210(this, a_context, a_constructor);
    }
    ~ScriptPrototype() override;
};
