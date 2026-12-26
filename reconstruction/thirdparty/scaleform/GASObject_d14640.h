// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SetLastObjectValue: CRASHLOGGER_PDB(59818@2026.10.24)
// GASObject_d14640, SetUserData, IsCharacter, ToCharacter, GetObjectType, Slot00, Slot01, Slot0D, userDataHolder, Heap_d14640, Free, AllocAutoHeap, g_heap_3275ae0, AllocInfo_d14640, statId, HeapObject_d14640: GUESS(low) STANDIN
// UserDataHolder_d14640, movie, userData, MovieView_d14640, objectInterface, ObjectInterface_d14640, UserData_d14640, CharacterHandle_d14640, CharacterBase_d14640, Character_d14640, handle, GetCharacterHandle, CreateCharacterHandle: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct AllocInfo_d14640
{
    std::uint32_t statId;  // 00
};

struct Heap_d14640
{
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
    virtual void Free(void* a_memory);  // 0C
    virtual void Slot0D();
    virtual void* AllocAutoHeap(const void* a_owner, std::size_t a_size, const AllocInfo_d14640& a_info);  // 0E
};

extern Heap_d14640* g_heap_3275ae0;

// Objects allocated from the heap that owns a given address.
struct HeapObject_d14640
{
    static void* operator new(std::size_t a_size, const void* a_owner) noexcept
    {
        AllocInfo_d14640 info = {0x143};
        return g_heap_3275ae0->AllocAutoHeap(a_owner, a_size, info);
    }

    static void operator delete(void* a_memory, const void*)
    {
        g_heap_3275ae0->Free(a_memory);
    }

    static void operator delete(void* a_memory)
    {
        g_heap_3275ae0->Free(a_memory);
    }
};

struct ObjectInterface_d14640;

struct MovieView_d14640
{
    std::uint8_t unk00[0x20];
    ObjectInterface_d14640* objectInterface;  // 20
};

struct UserData_d14640
{
    void SetLastObjectValue(ObjectInterface_d14640* a_interface, void* a_data, bool a_isDisplayObject);  // callee at 0xcf8160, declared only
};

struct UserDataHolder_d14640 : HeapObject_d14640
{
    UserDataHolder_d14640(MovieView_d14640* a_movie, UserData_d14640* a_userData) : movie(a_movie), userData(a_userData)
    {
    }

    MovieView_d14640* movie;  // 00
    UserData_d14640* userData;  // 08
};

struct CharacterHandle_d14640;
struct Character_d14640;

struct GASObject_d14640
{
    virtual void Slot00();
    virtual void Slot01();
    virtual int GetObjectType() const;  // 02

    // Whether the object is one of the character kinds.
    bool IsCharacter() const
    {
        int type = GetObjectType();
        return type >= 2 && type <= 5;
    }

    // The character this interface belongs to, when the object is one of the character kinds.
    Character_d14640* ToCharacter();

    void SetUserData(MovieView_d14640* a_movie, UserData_d14640* a_userData, bool a_isDisplayObject);  // compared: 0xd14640

    UserDataHolder_d14640* userDataHolder;  // 08
};

struct CharacterBase_d14640
{
    virtual void Slot00();

    std::uint8_t unk08[0x90];
};

struct Character_d14640 : CharacterBase_d14640, GASObject_d14640
{
    CharacterHandle_d14640* CreateCharacterHandle();  // callee at 0xd31c90, declared only

    CharacterHandle_d14640* GetCharacterHandle()
    {
        return handle ? handle : CreateCharacterHandle();
    }

    std::uint8_t unkA8[0x28];
    CharacterHandle_d14640* handle;  // D0
};

inline Character_d14640* GASObject_d14640::ToCharacter()
{
    if (IsCharacter()) {
        return static_cast<Character_d14640*>(this);
    }
    return nullptr;
}
