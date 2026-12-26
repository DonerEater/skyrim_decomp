// Source exposure: mixed (community declarations; CrashLogger PDB names and types; FNV and F3 sibling resemblances named below, files not opened; the image's run-time type information; the pinned image listing; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. The handle smart pointer and its lookup body are copied from this project's shared header skyrim_shared/refs/BSPointerHandleLookup.h, with the release's decremented count named.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The header's BSHandleRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT); that body was not opened. The handle smart pointer and its lookup body are copied from the shared header skyrim_shared/refs/BSPointerHandleLookup.h.
// TESNPC::GetActivateText, TESObjectREFR::GetDisplayFullName, TESObjectREFR::IsCrimeToActivate, TESObjectREFR::GetInventoryItemCount: CRASHLOGGER_PDB(59818@2026.10.24)
// a_extra: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger vtable types give GetActivateText a fourth, float parameter, which this function does not read; the name is a guess
// kPlayerTeammateBit, kAllowPickpocketBit: CRASHLOGGER_PDB(59818@2026.10.24); the bit positions of Actor::BOOL_BITS PlayerTeammate and the race flag AllowPickpocket in the CrashLogger types
// SettingT, GameSettingCollection, INISettingCollection: EXE_RTTI; the setting globals' vtables
// TESNPC, TESForm, TESForm::formType, TESObjectREFR, TESObjectREFR::extraList, TESObjectREFR::IsDead, ExtraDataList, Actor, Actor::IsInCombat, Actor::boolBits, Actor::race, Actor::boolFlags, Actor::IsPlayerTeammate, Actor::IsAMount, Character, PlayerCharacter, TESRace, BSFixedString, BSFixedString::c_str, BSStringT, BSStringT::_data, BSStringT::_size, BSStringT::_capacity, MenuTopicManager, MenuTopicManager::unkB1, InterfaceStrings, Setting, Setting::GetString, Setting::name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, NiPointer, NiPointer::operator=, NiPointer::reset, NiPointer::get, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the declarations of the shared header skyrim_shared/refs/BSPointerHandleLookup.h, copied into this unit
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, NiPointer::ptr, BSPointerHandle::handle, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, BSPointerHandleLookup, BSPointerHandleLookup::Lookup, BSPointerHandleSmartPointer: STANDIN GUESS(low); the names of the same shared header
// BSStringT::AssignText, BSStringT::FormatText, BSStringT::unk0C, BSFixedString::operator==, BSFixedString::entry, Setting::Value, Setting::stored, TestFlagBit, kIsAMountBit, ActorPointer, FormatVerbPrompt: GUESS(low)
// TESForm::gap08, TESForm::gap1B, TESObjectREFR::gap30, Actor::gap88, Actor::gapEC, Actor::gap200, TESRace::gap00, TESRace::raceFlags, InterfaceStrings::gap00, InterfaceStrings::unk278, MenuTopicManager::gap00, ExtraDataList::gap00, ExtraDataList::GetFirstLinkedRef, ExtraDataList::GetSecondLinkedRef, Actor::GetLinkedActorHandle, Actor::Function6ab8e0, Actor::Function3ccaa0, Actor::Function6d3720, Actor::Function75adf0, Character::Function686770, Character::Function6acd20, LanguageSettings1544f0, LanguageSettings1544f0::GetSingleton, LanguageSettings1544f0::gap00, LanguageSettings1544f0::language, kActorCharacterType, Slot001 to Slot0E2: GUESS(low)
// g_languageSetting20779e8, g_searchSetting20ad290, g_emptySetting20ada40, g_attackSetting20aee08, g_talkSetting20aedd8, g_rideSetting20aedf0, g_stealSetting20ad260, g_pickpocketSetting20ad278, g_formatOwnerFirst185f3f8, g_formatOwnerLast185f400, g_formatSearchEmpty1815510, g_formatVerbName180ed34, g_menuTopicManager31df408, g_interfaceStrings21a05c8, g_dialogueMenuFlag32563f9: GUESS(low); the image holds text the unit does not repeat
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check on the shared header; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check on the shared header; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:75 resembles BSPointerHandleManagerInterface::GetSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dad3c0.cpp:228 resembles TestFlagBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        const std::uint32_t remaining = _InterlockedDecrement(&refCount);
        if ((remaining & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(16 == sizeof(HandleEntry), "one handle table entry is sixteen bytes");

extern HandleEntry g_handleTable[];

// A reference-counting pointer. Assignment takes the new reference before it drops the old one.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

// Points the output at the object the handle names, or at nothing when the handle is empty or stale.
// The body follows the listings of the lookups but is not compared: its register choice and block order
// differ. The managers below keep it visible so the compiler sees that the output's address is not kept,
// which the callers' code shows (they keep the pointer in a register across later calls and stores).
class BSPointerHandleLookup
{
public:
    template <class T>
    static bool Lookup(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out.reset();
            }
        } else {
            a_out.reset();
        }
        return static_cast<bool>(a_out);
    }
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // noinline: own body at 0x2676c0 for Actor; the image calls it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};


class BSFixedString
{
public:
    bool operator==(const char* a_text) const;

    // Returns the pooled text.
    const char* c_str() const { return entry; }

    // 00
    const char* entry;
};

class BSStringT
{
public:
    bool AssignText(const char* a_text, unsigned int a_length = 0);
    std::int32_t FormatText(const char* a_format, ...);

    // 00
    char* _data;
    // 08
    std::uint16_t _size;
    // 0A
    std::uint16_t _capacity;
    // 0C
    std::uint32_t unk0C;
};
using BSString = BSStringT;
static_assert(sizeof(BSStringT) == 0x10, "string holder size");

class TESObjectREFR;

class ExtraDataList
{
public:
    void GetFirstLinkedRef(NiPointer<TESObjectREFR>& a_out);   // 0x1665f0
    void GetSecondLinkedRef(NiPointer<TESObjectREFR>& a_out);  // 0x1667d0

    // 00
    std::uint8_t gap00[0x18];
};

constexpr std::uint8_t kActorCharacterType = 0x3E;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    // 08
    std::uint8_t gap08[0x12];
    // 1A
    std::uint8_t formType;
    // 1B
    std::uint8_t gap1B[0x5];
};
static_assert(sizeof(TESForm) == 0x20, "form header size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual void Slot00A();
    virtual void Slot00B();
    virtual void Slot00C();
    virtual void Slot00D();
    virtual void Slot00E();
    virtual void Slot00F();
    virtual void Slot010();
    virtual void Slot011();
    virtual void Slot012();
    virtual void Slot013();
    virtual void Slot014();
    virtual void Slot015();
    virtual void Slot016();
    virtual void Slot017();
    virtual void Slot018();
    virtual void Slot019();
    virtual void Slot01A();
    virtual void Slot01B();
    virtual void Slot01C();
    virtual void Slot01D();
    virtual void Slot01E();
    virtual void Slot01F();
    virtual void Slot020();
    virtual void Slot021();
    virtual void Slot022();
    virtual void Slot023();
    virtual void Slot024();
    virtual void Slot025();
    virtual void Slot026();
    virtual void Slot027();
    virtual void Slot028();
    virtual void Slot029();
    virtual void Slot02A();
    virtual void Slot02B();
    virtual void Slot02C();
    virtual void Slot02D();
    virtual void Slot02E();
    virtual void Slot02F();
    virtual void Slot030();
    virtual void Slot031();
    virtual void Slot032();
    virtual void Slot033();
    virtual void Slot034();
    virtual void Slot035();
    virtual void Slot036();
    virtual void Slot037();
    virtual void Slot038();
    virtual void Slot039();
    virtual void Slot03A();
    virtual void Slot03B();
    virtual void Slot03C();
    virtual void Slot03D();
    virtual void Slot03E();
    virtual void Slot03F();
    virtual void Slot040();
    virtual void Slot041();
    virtual void Slot042();
    virtual void Slot043();
    virtual void Slot044();
    virtual void Slot045();
    virtual void Slot046();
    virtual void Slot047();
    virtual void Slot048();
    virtual void Slot049();
    virtual void Slot04A();
    virtual void Slot04B();
    virtual void Slot04C();
    virtual void Slot04D();
    virtual void Slot04E();
    virtual void Slot04F();
    virtual void Slot050();
    virtual void Slot051();
    virtual void Slot052();
    virtual void Slot053();
    virtual void Slot054();
    virtual void Slot055();
    virtual void Slot056();
    virtual void Slot057();
    virtual void Slot058();
    virtual void Slot059();
    virtual void Slot05A();
    virtual void Slot05B();
    virtual void Slot05C();
    virtual void Slot05D();
    virtual void Slot05E();
    virtual void Slot05F();
    virtual void Slot060();
    virtual void Slot061();
    virtual void Slot062();
    virtual void Slot063();
    virtual void Slot064();
    virtual void Slot065();
    virtual void Slot066();
    virtual void Slot067();
    virtual void Slot068();
    virtual void Slot069();
    virtual void Slot06A();
    virtual void Slot06B();
    virtual void Slot06C();
    virtual void Slot06D();
    virtual void Slot06E();
    virtual void Slot06F();
    virtual void Slot070();
    virtual void Slot071();
    virtual void Slot072();
    virtual void Slot073();
    virtual void Slot074();
    virtual void Slot075();
    virtual void Slot076();
    virtual void Slot077();
    virtual void Slot078();
    virtual void Slot079();
    virtual void Slot07A();
    virtual void Slot07B();
    virtual void Slot07C();
    virtual void Slot07D();
    virtual void Slot07E();
    virtual void Slot07F();
    virtual void Slot080();
    virtual void Slot081();
    virtual void Slot082();
    virtual void Slot083();
    virtual void Slot084();
    virtual void Slot085();
    virtual void Slot086();
    virtual void Slot087();
    virtual void Slot088();
    virtual void Slot089();
    virtual void Slot08A();
    virtual void Slot08B();
    virtual void Slot08C();
    virtual void Slot08D();
    virtual void Slot08E();
    virtual void Slot08F();
    virtual void Slot090();
    virtual void Slot091();
    virtual void Slot092();
    virtual void Slot093();
    virtual void Slot094();
    virtual void Slot095();
    virtual void Slot096();
    virtual void Slot097();
    virtual void Slot098();
    virtual bool IsDead(bool a_notEssential = true) const;  // 99

    const char*  GetDisplayFullName();                                  // 0x2f08d0
    bool         IsCrimeToActivate();                                   // 0x2f4a50
    std::int32_t GetInventoryItemCount(bool a_useMerchant, bool a_quest);  // 0x2e8520

    // 30
    std::uint8_t gap30[0x40];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra data list offset");

class TESRace
{
public:
    static constexpr std::uint32_t kAllowPickpocketBit = 23;

    // 000
    std::uint8_t gap00[0x108];
    // 108
    std::uint32_t raceFlags;
};

// Tests one bit of a flag word taken by value.
inline bool TestFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kPlayerTeammateBit = 26;
    static constexpr std::uint32_t kIsAMountBit = 1;

    virtual void Slot09A();
    virtual void Slot09B();
    virtual void Slot09C();
    virtual void Slot09D();
    virtual void Slot09E();
    virtual void Slot09F();
    virtual void Slot0A0();
    virtual void Slot0A1();
    virtual void Slot0A2();
    virtual void Slot0A3();
    virtual void Slot0A4();
    virtual void Slot0A5();
    virtual void Slot0A6();
    virtual void Slot0A7();
    virtual void Slot0A8();
    virtual void Slot0A9();
    virtual void Slot0AA();
    virtual void Slot0AB();
    virtual void Slot0AC();
    virtual void Slot0AD();
    virtual void Slot0AE();
    virtual void Slot0AF();
    virtual void Slot0B0();
    virtual void Slot0B1();
    virtual void Slot0B2();
    virtual void Slot0B3();
    virtual void Slot0B4();
    virtual void Slot0B5();
    virtual void Slot0B6();
    virtual void Slot0B7();
    virtual void Slot0B8();
    virtual void Slot0B9();
    virtual void Slot0BA();
    virtual void Slot0BB();
    virtual void Slot0BC();
    virtual void Slot0BD();
    virtual void Slot0BE();
    virtual void Slot0BF();
    virtual void Slot0C0();
    virtual void Slot0C1();
    virtual void Slot0C2();
    virtual void Slot0C3();
    virtual void Slot0C4();
    virtual void Slot0C5();
    virtual void Slot0C6();
    virtual void Slot0C7();
    virtual void Slot0C8();
    virtual void Slot0C9();
    virtual void Slot0CA();
    virtual void Slot0CB();
    virtual void Slot0CC();
    virtual void Slot0CD();
    virtual void Slot0CE();
    virtual void Slot0CF();
    virtual void Slot0D0();
    virtual void Slot0D1();
    virtual void Slot0D2();
    virtual void Slot0D3();
    virtual void Slot0D4();
    virtual void Slot0D5();
    virtual void Slot0D6();
    virtual void Slot0D7();
    virtual void Slot0D8();
    virtual void Slot0D9();
    virtual void Slot0DA();
    virtual void Slot0DB();
    virtual void Slot0DC();
    virtual void Slot0DD();
    virtual void Slot0DE();
    virtual void Slot0DF();
    virtual void Slot0E0();
    virtual void Slot0E1();
    virtual void Slot0E2();
    virtual bool IsInCombat() const;  // E3

    BSPointerHandle<Actor> GetLinkedActorHandle();  // 0x69c120
    bool Function6ab8e0();                          // 0x6ab8e0
    bool Function3ccaa0() const;                    // 0x3ccaa0
    bool Function6d3720(Actor* a_other);            // 0x6d3720
    Actor* Function75adf0();                        // 0x75adf0

    bool IsPlayerTeammate() const { return TestFlagBit(boolBits, kPlayerTeammateBit); }
    bool IsAMount() const { return TestFlagBit(boolFlags, kIsAMountBit); }

    // 088
    std::uint8_t gap88[0x60];
    // 0E8
    std::uint32_t boolBits;
    // 0EC
    std::uint8_t gapEC[0x10C];
    // 1F8
    TESRace* race;
    // 200
    std::uint32_t gap200;
    // 204
    std::uint32_t boolFlags;
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "bool bits offset");
static_assert(offsetof(Actor, race) == 0x1F8, "race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "bool flags offset");

class Character : public Actor
{
public:
    bool Function686770();  // 0x686770
    void Function6acd20();  // 0x6acd20
};

class PlayerCharacter : public Character
{
public:
    static PlayerCharacter* singleton;
};

class LanguageSettings1544f0
{
public:
    static LanguageSettings1544f0* GetSingleton();  // 0x1544f0

    // 000
    std::uint8_t gap00[0x418];
    // 418
    BSFixedString language;
};

class MenuTopicManager
{
public:
    // 00
    std::uint8_t gap00[0xB1];
    // B1
    bool unkB1;
};

class InterfaceStrings
{
public:
    // 000
    std::uint8_t gap00[0x278];
    // 278
    BSFixedString unk278;
};

class Setting
{
public:
    virtual ~Setting();  // 00

    // Returns the text of a string setting.
    const char* GetString() const { return stored.text; }

    union Value
    {
        char*         text;
        float         number;
        std::int32_t  integer;
        bool          flag;
    };

    // 08
    Value stored;
    // 10
    const char* name;
};
static_assert(sizeof(Setting) == 0x18, "setting size");

class GameSettingCollection;
class INISettingCollection;

template <class Collection>
class SettingT : public Setting
{
};

extern SettingT<INISettingCollection>  g_languageSetting20779e8;
extern SettingT<GameSettingCollection> g_searchSetting20ad290;
extern SettingT<GameSettingCollection> g_emptySetting20ada40;
extern SettingT<GameSettingCollection> g_attackSetting20aee08;
extern SettingT<GameSettingCollection> g_talkSetting20aedd8;
extern SettingT<GameSettingCollection> g_rideSetting20aedf0;
extern SettingT<GameSettingCollection> g_stealSetting20ad260;
extern SettingT<GameSettingCollection> g_pickpocketSetting20ad278;
extern const char g_formatOwnerFirst185f3f8[];
extern const char g_formatOwnerLast185f400[];
extern const char g_formatSearchEmpty1815510[];
extern const char g_formatVerbName180ed34[];
extern MenuTopicManager* g_menuTopicManager31df408;
extern InterfaceStrings* g_interfaceStrings21a05c8;
extern bool g_dialogueMenuFlag32563f9;

class TESNPC
{
public:
    bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst, float a_extra);  // compared: 0x3c1000
};
