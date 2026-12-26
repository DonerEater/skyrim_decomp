// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSHandleRefObject, refCount, kRefCountMask: declared and labelled in the included skyrim_shared/refs/BSPointerHandleLookup.h
// BSFixedString, CountedObject, BSTSmartPointer, ptr, DecRef: declared and labelled in the included bscore headers
// DoTrap2, Load3D, Get3D1, Get3D2, UnequipItem, ProcessEvent, SetGraphVariableBool, a_variableName, a_in, a_backgroundLoading, a_firstPerson, a_trap, a_target, a_object, a_count, a_extraList, a_event, a_source: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formID, formType, objectReference, currentProcess, race, tag, holder, payload, kContinue, kStop, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// soundID, assumeSuccess, state, SetObjectToFollow, Play, GetSingleton, BuildSoundDataFromDescriptor, a_handle, a_descriptor, a_flags, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetBodyPartData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as the merged unit skyrim_shared/actors/Actor_671af0.cpp names it
// IsDead, ApplyPerksFromBase, objectReference, Get3D1, a_notEssential: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bodyPartOverride, defaultBodyPartData, g_actor31df300, g_invalidHandle219e55c, CreateRefHandle17e4b0, g_player3230778, gObj32309c8: GUESS(low); spelled as merged units declare them
// Actor_6713e0, Form_6713e0, Ref_6713e0, PlayerCharacter_6713e0, NPC_6713e0, Race_6713e0, ExtraList_6713e0, SoundDescriptor_6713e0, SoundDescriptorForm_6713e0, NiAVObject_6713e0, AnimGraphEvent_6713e0, AnimGraphEventSink_6713e0, AnimGraphHolder_6713e0: GUESS(low) STANDIN
// NotifyControl_6713e0, ActorProcess_6713e0, ProcessArena_6713e0, GraphBehavior_6713e0, GraphVariableNames_6713e0, EventRecorder_6713e0, RecordedEvent_6713e0, BSSoundHandle_6713e0, BSAudioManager_6713e0: GUESS(low) STANDIN
// TrapEntry_6713e0, TargetEntry_6713e0, BodyPartData_6713e0: GUESS(low) STANDIN
// HandleOf, kFormTypeNPC, kRootFlag800000, HandleEvent, GetGraphBehavior, IsWatched, Record, refHandle, GetEventSound: GUESS(low)
// a_ref, a_root, a_bodyPartData, a_other, a_outHandle, a_out: GUESS(low)
// a_tag, a_actor, a_payload, a_handled, a_arg1, a_arg2, a_arg3, a_arg4, a_flags, data, actorRace, handle: GUESS(low)
// Function14e81f0, Function2e3c90, Function6ab8e0, Function3e8a20, Function6bd7e0, Function7272c0, Function7284e0, Function6eb550, Function6af480, Function679b50, Function6abb90, Function6b7260, Function6d6020, Function75e0d0: GUESS(low)
// unk00, unk08, unk18, unk1B, unk20, unk48, unkB8, unk100, unk134, unk000, unk3C0, g_unk_20b6850, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6B, Slot6C, Slot6D, Slot6E, Slot71, Slot72, Slot73, Slot74, Slot75, Slot76, Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D, Slot7E, Slot7F, Slot80, Slot81, Slot82, Slot83, Slot84, Slot85, Slot86, Slot87, Slot88, Slot89, Slot8A, Slot8B, Slot8C, Slot8D, Slot8E, Slot8F, Slot90, Slot91, Slot92, Slot93, Slot94, Slot95, Slot96, Slot97, Slot98, Slot9A, Slot9B, Slot9C, Slot9D, Slot9E, Slot9F, SlotA0, SlotA2, SlotA3, SlotA4, SlotA5, SlotA6, SlotA7, SlotA8, SlotA9, SlotAA, SlotAB, SlotAC, SlotAD, SlotAE, SlotAF, SlotB0, SlotB1, SlotB2, SlotB3, SlotB4, SlotB5, SlotB6, SlotB7, SlotB8, SlotB9, SlotBA, SlotBB, SlotBC, SlotBD, SlotBE, SlotBF, SlotC0, SlotC1, SlotC2, SlotC3, SlotC4, SlotC5, SlotC6, SlotC7, SlotC8, SlotC9, SlotCA, SlotCB, SlotCC, SlotCD, SlotCE, SlotCF, SlotD0, SlotD1, SlotD2, SlotD3, SlotD4, SlotD5, SlotD6, SlotD7, SlotD8, SlotD9, SlotDA, SlotDB, SlotDC, SlotDD, SlotDE, SlotDF, SlotE0, SlotE1, SlotE2, SlotE3, SlotE4, SlotE5, SlotE6, SlotE7, SlotE8, SlotE9, SlotEA, SlotEB, SlotEC, SlotED, SlotEE, SlotEF, SlotF0, SlotF1, SlotF2, SlotF3, SlotF4, SlotF5, SlotF6, SlotF7, SlotF8, SlotF9, SlotFA, SlotFB, SlotFC, SlotFD, SlotFE, SlotFF, Slot100: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTSmartPointer.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// A scene graph object, seen through its flags.
class NiAVObject_6713e0
{
public:
    virtual ~NiAVObject_6713e0();  // 00

    // guess: updates the object with the given flags.
    void Function14e81f0(std::uint32_t a_flags, bool a_arg2, bool a_arg3);

    std::uint8_t unk08[0xEC];  // 08
    std::uint32_t flags;       // F4
};
static_assert(offsetof(NiAVObject_6713e0, flags) == 0xF4, "flags offset");

// Set on a loaded actor's root when the global switch below is off.
constexpr std::uint32_t kRootFlag800000 = 0x800000;

struct TrapEntry_6713e0;
struct TargetEntry_6713e0;
class ExtraList_6713e0;
class BodyPartData_6713e0;
class Race_6713e0;

// The form part of a reference or an object, seen through its form ID.
class Form_6713e0
{
public:
    virtual ~Form_6713e0();  // 00

    std::uint8_t unk08[0xC];  // 08
    std::uint32_t formID;     // 14
    std::uint8_t unk18[0x2];  // 18
    std::uint8_t formType;    // 1A
    std::uint8_t unk1B[0x5];  // 1B

    // guess: tests a state of the form.
    bool Function2e3c90();
};
static_assert(offsetof(Form_6713e0, formType) == 0x1A, "form type offset");
static_assert(sizeof(Form_6713e0) == 0x20, "form size");

// An animation graph event: its tag, the graph that sent it and its payload.
struct AnimGraphEvent_6713e0
{
    BSFixedString tag;      // 00
    void* holder;           // 08
    BSFixedString payload;  // 10
};

enum class NotifyControl_6713e0 : std::int32_t
{
    kContinue = 0,
    kStop = 1
};

class AnimGraphEventSink_6713e0
{
public:
    virtual ~AnimGraphEventSink_6713e0();  // 00
    virtual NotifyControl_6713e0 ProcessEvent(const AnimGraphEvent_6713e0* a_event, void* a_source);  // 01
};

// The form value of an actor's base object that marks a non-player character.
constexpr std::uint8_t kFormTypeNPC = 0x2B;

// The animation graph part of a reference.
class AnimGraphHolder_6713e0
{
public:
    virtual ~AnimGraphHolder_6713e0();  // 00

    bool SetGraphVariableBool(const BSFixedString& a_variableName, bool a_in);
};

// A placed reference with its handle reference count at 0x20, its animation event sink at 0x30 and its
// animation graph part at 0x38.
class Ref_6713e0 : public Form_6713e0, public BSHandleRefObject, public AnimGraphEventSink_6713e0, public AnimGraphHolder_6713e0
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void DoTrap2(TrapEntry_6713e0* a_trap, TargetEntry_6713e0* a_target);  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual NiAVObject_6713e0* Load3D(bool a_backgroundLoading);  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual NiAVObject_6713e0* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject_6713e0* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void UnequipItem(std::uint64_t a_arg1, Form_6713e0* a_object, std::int32_t a_count, ExtraList_6713e0* a_extraList);  // A1

    NotifyControl_6713e0 ProcessEvent(const AnimGraphEvent_6713e0* a_event, void* a_source) override;

    // guess: tests a state of the reference.
    bool Function6ab8e0();

    Form_6713e0* objectReference;  // 40
};
static_assert(offsetof(Ref_6713e0, objectReference) == 0x40, "base object offset");

extern const std::uint32_t g_invalidHandle219e55c;

void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, Ref_6713e0* a_ref);

// Returns the handle of a reference; a reference with a zero reference count gets the empty handle.
inline std::uint32_t HandleOf(Ref_6713e0* a_ref)
{
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return g_invalidHandle219e55c;
    }
    std::uint32_t handle;
    CreateRefHandle17e4b0(&handle, a_ref);
    return handle;
}

class Actor_6713e0;

// What an actor's animation graph runs for an event before the reference handles it.
class GraphBehavior_6713e0 : public CountedObject
{
public:
    bool HandleEvent(const AnimGraphEvent_6713e0* a_event, Actor_6713e0* a_actor, const BSFixedString* a_payload, bool* a_handled);
};

class ProcessArena_6713e0
{
public:
    void Function6bd7e0(bool a_arg1);
};

class ActorProcess_6713e0
{
public:
    bool GetGraphBehavior(BSTSmartPointer<GraphBehavior_6713e0>& a_out);
    void Function7272c0(NiAVObject_6713e0* a_root, BodyPartData_6713e0* a_bodyPartData);
    void Function7284e0();
    ProcessArena_6713e0* Function6eb550();
};

// The animation graph variable names the game keeps.
struct GraphVariableNames_6713e0
{
    static GraphVariableNames_6713e0* GetSingleton();

    std::uint8_t unk000[0x3C0];  // 000
    BSFixedString unk3C0;        // 3C0
};
static_assert(offsetof(GraphVariableNames_6713e0, unk3C0) == 0x3C0, "name offset");

extern BodyPartData_6713e0* bodyPartOverride;
extern BodyPartData_6713e0* defaultBodyPartData;
extern bool g_unk_20b6850;

// An event tag together with the reference that raised it.
struct RecordedEvent_6713e0
{
    std::uint32_t refHandle;  // 00
    BSFixedString tag;        // 08
};

// Keeps the event tags it is told to watch for and the events seen with them.
class EventRecorder_6713e0
{
public:
    bool IsWatched(const BSFixedString& a_tag);
    void Record(const RecordedEvent_6713e0* a_event);
};

extern EventRecorder_6713e0* gObj32309c8;

// The race of an actor.
class Race_6713e0
{
public:
    BodyPartData_6713e0* GetBodyPartData();
    // guess: tests a flag of the race.
    bool Function3e8a20();

    std::uint8_t unk00[0x134];  // 000
    float unk134;               // 134
};
static_assert(offsetof(Race_6713e0, unk134) == 0x134, "race value offset");

// What a sound descriptor form gives the audio manager to build a sound from.
class SoundDescriptor_6713e0
{
public:
    virtual ~SoundDescriptor_6713e0();  // 00
};

// A form that describes a sound.
class SoundDescriptorForm_6713e0 : public Form_6713e0, public SoundDescriptor_6713e0
{
};

class NPC_6713e0 : public Form_6713e0
{
public:
    // guess: the sound the base object plays for this event tag.
    const SoundDescriptorForm_6713e0* GetEventSound(const AnimGraphEvent_6713e0* a_event);

    std::uint8_t unk20[0x138];            // 020
    Race_6713e0* race;                    // 158
};
static_assert(offsetof(NPC_6713e0, race) == 0x158, "race offset");

class BSSoundHandle_6713e0
{
public:
    BSSoundHandle_6713e0() : soundID(0xFFFFFFFF), assumeSuccess(false), state(0) {}

    void SetObjectToFollow(NiAVObject_6713e0* a_object);
    bool Play();

    std::uint32_t soundID;  // 00
    bool assumeSuccess;     // 04
    std::uint32_t state;    // 08
};

class BSAudioManager_6713e0
{
public:
    static BSAudioManager_6713e0* GetSingleton();
    bool BuildSoundDataFromDescriptor(BSSoundHandle_6713e0& a_handle, const SoundDescriptor_6713e0* a_descriptor, std::uint32_t a_flags);
};

class PlayerCharacter_6713e0;

// The one actor the body part override applies to.
extern Actor_6713e0* g_actor31df300;

class Actor_6713e0 : public Ref_6713e0
{
public:
    NiAVObject_6713e0* Load3D(bool a_backgroundLoading) override;
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void SlotDE();  // DE
    virtual void SlotDF();  // DF
    virtual void SlotE0();  // E0
    virtual void SlotE1();  // E1
    virtual void SlotE2();  // E2
    virtual void SlotE3();  // E3
    virtual void SlotE4();  // E4
    virtual void SlotE5();  // E5
    virtual void SlotE6();  // E6
    virtual void SlotE7();  // E7
    virtual void SlotE8();  // E8
    virtual void SlotE9();  // E9
    virtual void SlotEA();  // EA
    virtual void SlotEB();  // EB
    virtual void SlotEC();  // EC
    virtual void SlotED();  // ED
    virtual void SlotEE();  // EE
    virtual void SlotEF();  // EF
    virtual void SlotF0();  // F0
    virtual void SlotF1();  // F1
    virtual void SlotF2();  // F2
    virtual void SlotF3();  // F3
    virtual void SlotF4();  // F4
    virtual void SlotF5();  // F5
    virtual void SlotF6();  // F6
    virtual void SlotF7();  // F7
    virtual void SlotF8();  // F8
    virtual void SlotF9();  // F9
    virtual void SlotFA();  // FA
    virtual void SlotFB();  // FB
    virtual void SlotFC();  // FC
    virtual void SlotFD();  // FD
    virtual void SlotFE();  // FE
    virtual void SlotFF();  // FF
    virtual void Slot100();  // 100
    virtual void ApplyPerksFromBase();  // 101

    NotifyControl_6713e0 ProcessEvent(const AnimGraphEvent_6713e0* a_event, void* a_source) override;

    // The body part data the actor uses: the override for one chosen actor, else its race's, else the default.
    BodyPartData_6713e0* GetBodyPartData() const
    {
        BodyPartData_6713e0* data = nullptr;
        if (bodyPartOverride && this == g_actor31df300) {
            data = bodyPartOverride;
        }
        Race_6713e0* actorRace = race;
        if (!data && actorRace) {
            data = actorRace->GetBodyPartData();
        }
        if (!data) {
            data = defaultBodyPartData;
        }
        return data;
    }

    // guess: sets up the loaded 3D.
    void Function6af480(NiAVObject_6713e0* a_root);
    float Function679b50();
    bool Function6abb90(Actor_6713e0* a_other);
    void Function6b7260();
    void Function6d6020(bool a_arg1, bool a_arg2, bool a_arg3, bool a_arg4);

    std::uint8_t unk48[0x70];              // 048
    std::uint8_t unkB8[0x40];              // 0B8
    ActorProcess_6713e0* currentProcess;   // 0F8
    std::uint8_t unk100[0xF8];             // 100
    Race_6713e0* race;                     // 1F8
};
static_assert(offsetof(Actor_6713e0, currentProcess) == 0xF8, "process offset");
static_assert(offsetof(Actor_6713e0, race) == 0x1F8, "race offset");

class PlayerCharacter_6713e0 : public Actor_6713e0
{
public:
    void Function75e0d0(bool a_arg1);
};

extern PlayerCharacter_6713e0* g_player3230778;
