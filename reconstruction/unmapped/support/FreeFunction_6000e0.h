// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GRefCountImpl::AddRef: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6000e0, Value_6000e0, Movie_6000e0, MoviePtr_6000e0, String_6000e0, Service_6000e0, TestBit_6000e0, QueryString_1257d20, Notify_6005e0, g_movie3211b18, g_value3211b20, g_str3211b38, g_service31e0138, g_empty1b58020: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Tests a single bit in a_flags at index a_bit.
inline bool TestBit_6000e0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class Value_6000e0
{
public:
    class ObjectInterface
    {
    public:
        void ObjectAddRef(Value_6000e0* a_value, void* a_object);   // compared callee: 0xcf6830
        void ObjectRelease(Value_6000e0* a_value, void* a_object);  // compared callee: 0xcf6890
    };

    static constexpr std::uint32_t kManagedBit = 6;

    // Returns whether this value holds a managed reference.
    bool IsManaged() const
    {
        return TestBit_6000e0(type, kManagedBit);
    }

    // Copies a script value, releasing any prior managed reference and adding a reference to the new one.
    Value_6000e0& operator=(const Value_6000e0& a_rhs)
    {
        if (this != &a_rhs) {
            if (IsManaged()) {
                objectInterface->ObjectRelease(this, value);
                objectInterface = nullptr;
            }
            type = a_rhs.type;
            value = a_rhs.value;
            if (a_rhs.IsManaged()) {
                objectInterface = a_rhs.objectInterface;
                objectInterface->ObjectAddRef(this, value);
            }
        }
        return *this;
    }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    std::uint32_t    unk0C;            // 0C
    void*            value;            // 10
};
static_assert(sizeof(Value_6000e0) == 0x18, "Value_6000e0 size");
static_assert(offsetof(Value_6000e0, type) == 0x08, "Value_6000e0::type offset");
static_assert(offsetof(Value_6000e0, value) == 0x10, "Value_6000e0::value offset");

class Movie_6000e0
{
public:
    virtual void Slot00();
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
    virtual void Release();  // 45 (+0x228)

    void AddRef();  // compared callee: 0xcf31e0
};

struct MoviePtr_6000e0
{
    // Copies the movie pointer and increments its reference count.
    MoviePtr_6000e0(const MoviePtr_6000e0& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            ptr->AddRef();
        }
    }

    // Releases the owned movie reference when destroyed.
    ~MoviePtr_6000e0() noexcept  // noexcept: releasing a reference-counted handle does not throw
    {
        if (ptr) {
            ptr->Release();
        }
    }

    // Replaces the stored movie pointer, updating reference counts.
    MoviePtr_6000e0& operator=(const MoviePtr_6000e0& a_rhs)
    {
        if (a_rhs.ptr) {
            a_rhs.ptr->AddRef();
        }
        if (ptr) {
            ptr->Release();
        }
        ptr = a_rhs.ptr;
        return *this;
    }

    Movie_6000e0* ptr;  // 00
};
static_assert(sizeof(MoviePtr_6000e0) == 0x08, "MoviePtr_6000e0 size");

extern const char g_empty1b58020[];  // 0x1b58020

struct String_6000e0
{
    // Returns the stored C string, or the shared empty string when null.
    const char* c_str() const
    {
        const char* text = data;
        if (!text) {
            text = g_empty1b58020;
        }
        return text;
    }

    char*         data;  // 00
    std::uint16_t size;  // 08
};
static_assert(offsetof(String_6000e0, size) == 0x08, "String_6000e0::size offset");

struct Service_6000e0;

extern MoviePtr_6000e0 g_movie3211b18;    // 0x3211b18
extern Value_6000e0    g_value3211b20;    // 0x3211b20
extern String_6000e0   g_str3211b38;      // 0x3211b38
extern Service_6000e0* g_service31e0138;  // 0x31e0138

void QueryString_1257d20(Service_6000e0* a_service, String_6000e0* a_out);  // compared callee: 0x1257d20
void Notify_6005e0(const char* a_text);                                      // compared callee: 0x6005e0

// Stores the active callback value and movie handle, then refreshes and notifies the cached string when non-empty.
void Function6000e0(const Value_6000e0* a_value, MoviePtr_6000e0 a_movie);  // compared: 0x6000e0
