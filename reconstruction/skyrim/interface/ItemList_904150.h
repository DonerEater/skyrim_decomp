// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f4_decomp, only named by the origin check; the pinned image listing).
// Code origin: written from the pinned image listing; the GFxValue members follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GFxValue::GetType, IsNumber, IsDisplayObject, GetNumber, GetMember and the destructor, after the members of the same names (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:550-821, MIT); ItemList::GetSelectedItem, after ItemList::GetSelectedItem (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/I/ItemList.cpp:7, MIT); BSTArray::operator[], after BSTArray::operator[] (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469, MIT)
// ItemList::Item, ItemList::GetSelectedItem, view, root, entryList, items, unk50: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the layout is the community one, CrashLogger lists the same members
// ItemList: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GFxMovieView, GFxMovieView::Release, GPtr, GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::GetMember, GFxValue::ObjectInterface::ObjectRelease, GFxValue::operator=, GFxValue::GFxValue, GFxValue::~GFxValue, GFxValue::GetType, GFxValue::IsNumber, GFxValue::IsDisplayObject, GFxValue::GetNumber, GFxValue::GetMember, _objectInterface, _type, _value, _ptr, ValueUnion, number, obj, kNumber, kDisplayObject, kTypeMask, a_rhs, a_name, a_val, a_data, a_isDObj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members the compared code uses are declared
// BSTArrayHeapAllocator, BSTArrayHeapAllocator::BSTArrayHeapAllocator, BSTArrayBase, BSTArrayBase::BSTArrayBase, BSTArray, BSTArray::~BSTArray, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; split into two bases as in the merged bscore/BSTArray.h, which has no constructors
// GFxMovieView::AddRef, BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayBase::~BSTArrayBase, BSTArray::GetData: GUESS(low); roles read from the callees
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44: GUESS(low); virtual slots whose names are unknown
// ItemList::Function904f70, GFxValue::IsManaged, kManagedBitIndex, unk0C, unk04, ItemList::ItemList, ItemList::~ItemList, a_view, a_index, a_root, a_other, a_object, unusedValue, indexValue, index, g_memberName196f628, g_memberName196f650: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_a_o2.cpp:198 resembles GFxValue::IsManaged (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_c_o2.cpp:42 resembles GFxValue::GetType (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_0_o2.cpp:1149 resembles GFxValue::IsDisplayObject (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_a_o2.cpp:754 resembles GFxValue::GetMember (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:169 resembles BSTArray::GetData (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14058c080.cpp:53 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// The movie view; a counted pointer takes a reference through a plain call and gives it back through a virtual slot.
class GFxMovieView
{
public:
    virtual ~GFxMovieView();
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
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Release();  // slot 0x45

    void AddRef();  // callee at 0xcf31e0
};

// A counted pointer to a script object.
template <class T>
class GPtr
{
public:
    // Shares the object of another pointer.
    GPtr(const GPtr& a_other)
    {
        if (a_other._ptr) {
            a_other._ptr->AddRef();
        }
        _ptr = a_other._ptr;
    }

    // Gives the reference back.
    ~GPtr()
    {
        if (_ptr) {
            _ptr->Release();
        }
    }

    // Gives the reference back and takes over another object.
    GPtr& operator=(T* a_object)
    {
        if (_ptr) {
            _ptr->Release();
        }
        _ptr = a_object;
        return *this;
    }

    T* _ptr;  // 00
};

// A script value; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        bool GetMember(void* a_data, const char* a_name, GFxValue* a_val, bool a_isDObj) const;  // callee at 0xcf5a40
        void ObjectRelease(GFxValue* a_val, void* a_object);                                     // callee at 0xcf6890
    };

    union ValueUnion
    {
        double number;
        void*  obj;
    };

    static constexpr std::uint32_t kNumber = 0x03;
    static constexpr std::uint32_t kDisplayObject = 0x08;
    static constexpr std::uint32_t kTypeMask = 0x8F;
    static constexpr std::uint32_t kManagedBitIndex = 6;

    // An undefined value.
    GFxValue() :
        _objectInterface(nullptr),
        _type(0)
    {}

    // Gives back the reference of a managed value.
    ~GFxValue()
    {
        if (IsManaged()) {
            _objectInterface->ObjectRelease(this, _value.obj);
            _objectInterface = nullptr;
        }
    }

    GFxValue& operator=(const GFxValue& a_rhs);  // callee at 0x5759c0

    bool          IsManaged() const { return ((_type >> kManagedBitIndex) & 1) != 0; }
    std::uint32_t GetType() const { return _type & kTypeMask; }
    bool          IsNumber() const { return GetType() == kNumber; }
    bool          IsDisplayObject() const { return GetType() == kDisplayObject; }
    double        GetNumber() const { return _value.number; }

    // Reads a named member of this object.
    bool GetMember(const char* a_name, GFxValue* a_val) const
    {
        return _objectInterface->GetMember(_value.obj, a_name, a_val, IsDisplayObject());
    }

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    std::uint32_t    unk0C;             // 0C
    ValueUnion       _value;            // 10
};
static_assert(offsetof(GFxValue, _type) == 0x08, "GFxValue::_type offset");
static_assert(offsetof(GFxValue, _value) == 0x10, "GFxValue::_value offset");
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

// An array whose elements need no destructor of their own.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Starts empty; the bases do the work.
    BSTArray() {}

    // Frees the block when there is one.
    ~BSTArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }

    T* GetData() { return static_cast<T*>(data); }
    T& operator[](std::uint32_t a_index) { return GetData()[a_index]; }
};

extern const char g_memberName196f628[];  // constant text in the image, not copied here
extern const char g_memberName196f650[];  // constant text in the image, not copied here

// The list of items a menu shows.
struct ItemList
{
    struct Item;

    ItemList(const GPtr<GFxMovieView>& a_view, const GFxValue& a_root);  // compared: 0x904150
    ~ItemList();                                                         // compared: 0x904560

    Item* GetSelectedItem();   // compared: 0x905290
    void  Function904f70();    // callee at 0x904f70; a guess: destroys the items and empties the list

    GPtr<GFxMovieView> view;       // 00
    GFxValue           root;       // 08
    GFxValue           entryList;  // 20
    BSTArray<Item*>    items;      // 38
    bool               unk50;      // 50
};
static_assert(offsetof(ItemList, root) == 0x08, "ItemList::root offset");
static_assert(offsetof(ItemList, entryList) == 0x20, "ItemList::entryList offset");
static_assert(offsetof(ItemList, items) == 0x38, "ItemList::items offset");
static_assert(offsetof(ItemList, unk50) == 0x50, "ItemList::unk50 offset");
static_assert(sizeof(ItemList) == 0x58, "ItemList size");
