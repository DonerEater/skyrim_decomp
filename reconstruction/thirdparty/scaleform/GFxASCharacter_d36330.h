// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the inlined base step has the same form as the repository unit reconstruction/thirdparty/scaleform/GFxCharacter_d36420.cpp.
// GFxASCharacter_d36330, GFxCharacter_d36330, MovieRoot_d36330, CharacterEvent_d36330, WeakProxy_d36330, HasFlag, Unload, OnUnload, GetMovieRoot, PostEvent, Function_d36b90, Function_d4ffc0, ResetFocus_d50680, a_flags, a_bit, a_root, a_character, a_event, kind, code, value, keyCode, unk0E, unk00, unk08, unk98, focused, stateFlags, weakProxy, object, kUnloading, kHasOwnerLink, kUnloadPosted, kEventUnload, kEventValue: GUESS(low) STANDIN
// Slot00 to Slot14, Slot16 to Slot1F: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class GFxCharacter_d36330;
class GFxASCharacter_d36330;

// True when the flag bit with this index is set.
inline bool HasFlag(std::uint16_t a_flags, std::uint32_t a_bit)
{
    return static_cast<std::uint8_t>(a_flags >> a_bit) % 2 == 1;
}

// The movie that owns the character.
struct MovieRoot_d36330
{
    void Function_d4ffc0(GFxCharacter_d36330* a_character);
    void ResetFocus_d50680(GFxCharacter_d36330* a_character);

    std::uint8_t unk00[0x24E0];
    GFxASCharacter_d36330* focused;  // 24E0
};

// An event the character posts to itself.
struct CharacterEvent_d36330
{
    std::uint32_t kind;   // 00
    std::uint32_t code;   // 04
    std::uint32_t value;  // 08
    std::uint16_t keyCode;  // 0C
    std::uint16_t unk0E;  // 0E
};

// The weak reference record that points back at its character.
struct WeakProxy_d36330
{
    std::uint8_t unk00[0x8];
    GFxASCharacter_d36330* object;  // 08
};

class GFxCharacter_d36330
{
public:
    static constexpr std::uint16_t kHasOwnerLink = 1;
    static constexpr std::uint16_t kUnloadPosted = 4;
    static constexpr std::uint16_t kUnloading = 0x100;
    static constexpr std::uint32_t kEventUnload = 4;
    static constexpr std::uint32_t kEventValue = 0xFF000000;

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
    virtual MovieRoot_d36330* GetMovieRoot();  // 15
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
    virtual void PostEvent(const CharacterEvent_d36330& a_event);  // 20

    // Marks the character unloading, detaches it from its owner and posts the unload event once.
    void OnUnload()
    {
        const std::uint16_t flags = stateFlags | kUnloading;
        stateFlags = flags;
        if (HasFlag(flags, kHasOwnerLink)) {
            GetMovieRoot()->Function_d4ffc0(this);
        }
        if (!HasFlag(stateFlags, kUnloadPosted)) {
            CharacterEvent_d36330 event;
            event.kind = kEventUnload;
            event.code = 0;
            event.value = kEventValue;
            event.keyCode = 0;
            PostEvent(event);
            stateFlags |= 1 << kUnloadPosted;
        }
    }

    std::uint8_t unk08[0x8E];
    std::uint16_t stateFlags;  // 96
};
static_assert(offsetof(GFxCharacter_d36330, stateFlags) == 0x96, "state flags offset");

class GFxASCharacter_d36330 : public GFxCharacter_d36330
{
public:
    void Unload();
    void Function_d36b90(MovieRoot_d36330* a_root);

    std::uint8_t unk98[0x38];
    WeakProxy_d36330* weakProxy;  // D0
};
static_assert(offsetof(GFxASCharacter_d36330, weakProxy) == 0xD0, "weak proxy offset");
