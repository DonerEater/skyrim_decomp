// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; FO3 sibling bodies named below only by the similarity check, not opened; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxState, GFxState::StateType, GFxState::StateType::kFileOpener, GFxState::StateType::kIMEManager, GFxState::StateType::kSharedObject, GFxStateBag, GFxStateBag::GetStateBagImpl, GFxStateBag::SetState, GFxStateBag::GetStateAddRef, GFxMovieRoot, GFxMovieRoot::GetHeap, GFxMovieRoot::heap, GFxCharacter, GFxCharacter::parentClip, GFxCharacter::colorTransform, GFxASCharacter, GFxSprite, GFxSprite::movieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite::PlayState, GFxSprite::PlayState::kPlaying, GFxSprite::PlayState::kStopped: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there the enumeration belongs to GFxMovie
// GFxASCharacter::GetCharacterHandle_d31c90: CRASHLOGGER_PDB(59818@2026.10.24); a member of DisplayObjectBase there
// RefCountBase::Release_cf3270, GFxState::Release_cf3250: CRASHLOGGER_PDB(59818@2026.10.24); members of GRefCountNTSImpl and GRefCountImpl there
// RefCountBase, CountedPtr, CountedPtr::Adopt, CharacterProxy, CharacterHandle, ShapeDrawing, StatePtr, FocusGroup, CharacterLog, ColorTransform, DisplayList: GUESS(low) STANDIN
// RefCountBase::AddRef, RefCountBase::refCount, CountedPtr::Share, CountedPtr::TakeOver, CountedPtr::get, CountedPtr::object, CharacterProxy::Release, CharacterProxy::refCount, CharacterProxy::character, CharacterHandle::path, ShapeDrawing::BeginFill_e07370, ShapeDrawing::BeginEmptyFill_e074e0, ShapeDrawing::MoveTo_e070a0, ShapeDrawing::LineTo_e07070, ShapeDrawing::CurveTo_e06e80, StatePtr::get, StatePtr::state, FocusGroup::focused, GFxMovieRoot::GetFocused, GFxMovieRoot::GetLevel_d48630, GFxMovieRoot::LoadVariables_d43350, GFxMovieRoot::LoadFile_d41da0, GFxMovieRoot::kFlag_400, GFxMovieRoot::flags25e0, GFxMovieRoot::focusGroups, GFxMovieRoot::groupOfController, CharacterLog::LogScriptError_d36170, ColorTransform::Channel, ColorTransform::Channel::kRed, ColorTransform::Channel::kGreen, ColorTransform::Channel::kBlue, ColorTransform::Channel::kAlpha, ColorTransform::Part, ColorTransform::Part::kFactor, ColorTransform::Part::kOffset, ColorTransform::values, GFxCharacter::kScriptableBit, GFxCharacter::kScriptDepthOffset, GFxCharacter::kHighestDepth, GFxCharacter::OnTransformChanged, GFxCharacter::GetMovieRoot, GFxCharacter::GetType, GFxCharacter::SetColorTransform, GFxCharacter::IsScriptable, GFxCharacter::log, GFxCharacter::depth, GFxCharacter::flags, GFxASCharacter::GetHandle, GFxASCharacter::GetVersion_d35710, GFxASCharacter::MarkChangedByScript_d35d50, GFxASCharacter::Duplicate_d314a0, GFxASCharacter::handle, DisplayList::kNotFound, DisplayList::FindIndex_d3ada0, DisplayList::SwapDepths_d3b870, DisplayList::characters, GFxSprite::GetCurrentFrame, GFxSprite::FindLabeledFrame, GFxSprite::GotoFrame, GFxSprite::SetPlayState, GFxSprite::GetTarget_d606c0, GFxSprite::SwapDepths, GFxSprite::PrepareDrawing_d5b600, GFxSprite::displayList, GFxSprite::drawing: GUESS(low)
// Adapted bodies, all MIT and treated as adapted: CountedPtr::~CountedPtr, StatePtr::~StatePtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77; RefCountBase::AddRef, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:15053 resembles CountedPtr::~CountedPtr (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "GASFnCall_d0c840.h"

// Views of the display objects as the script functions use them. Slots without a known meaning keep their number.

class GFxASCharacter;
class GFxSprite;

// A count of references for objects that one thread uses.
class RefCountBase
{
public:
    virtual ~RefCountBase();

    void AddRef() { ++refCount; }
    void Release_cf3270();

    // volatile: the community header declares the count this way; the original reads and stores the count in separate steps
    volatile std::int32_t refCount;  // 08
};

// Holds one reference to such an object.
template <class T>
class CountedPtr
{
public:
    CountedPtr() : object(nullptr) {}
    explicit CountedPtr(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        object = a_object;
    }
    // Takes over the reference that a new object starts with.
    struct Adopt
    {
    };
    CountedPtr(T* a_object, Adopt) : object(a_object) {}
    CountedPtr(const CountedPtr&) = delete;
    CountedPtr& operator=(const CountedPtr&) = delete;
    ~CountedPtr()
    {
        if (object) {
            object->Release_cf3270();
        }
    }

    // Shares another object.
    void Share(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        TakeOver(a_object);
    }

    // Takes over the reference that a new object starts with.
    void TakeOver(T* a_object)
    {
        if (object) {
            object->Release_cf3270();
        }
        object = a_object;
    }

    T* operator->() const { return object; }
    T* get() const { return object; }

private:
    T* object;  // 00
};

// Leads to a character without keeping it alive; the character clears the pointer when it goes away.
struct CharacterProxy
{
    void Release()
    {
        if (--refCount == 0) {
            g_globalHeap3275ae0->Free(this);
        }
    }

    std::int32_t refCount;      // 00
    GFxASCharacter* character;  // 08
};

// What a script value keeps of a character, so that it can be found again by its path.
struct CharacterHandle
{
    std::uint64_t unk00[3];  // 00
    ASConstString path;      // 18
};
static_assert(offsetof(CharacterHandle, path) == 0x18, "CharacterHandle::path offset");

// The shapes that a script draws on a movie clip. Coordinates are in twips.
class ShapeDrawing : public RefCountBase
{
public:
    ShapeDrawing();  // callee at 0xe06900

    // noexcept: the caller tests the block for null before it runs the constructor.
    static void* operator new(std::size_t a_size, GMemoryHeap* a_heap) noexcept { return a_heap->Alloc(a_size, 0); }
    static void operator delete(void*, GMemoryHeap*) {}

    void BeginFill_e07370(std::uint32_t a_color);
    void BeginEmptyFill_e074e0();
    void MoveTo_e070a0(float a_x, float a_y);
    void LineTo_e07070(float a_x, float a_y);
    void CurveTo_e06e80(float a_controlX, float a_controlY, float a_x, float a_y);

    std::uint8_t unk10[0xB0];  // 10
};
static_assert(sizeof(ShapeDrawing) == 0xC0, "ShapeDrawing size");

// Something that the game can exchange in the movie player. Several threads can hold it.
class GFxState
{
public:
    enum class StateType : std::uint32_t
    {
        kFileOpener = 10,
        kIMEManager = 27,
        kSharedObject = 37,
    };

    virtual ~GFxState();

    void Release_cf3250();

    std::uint64_t unk08[2];  // 08
};

// Holds one reference to a state.
template <class T>
class StatePtr
{
public:
    // Takes over the reference that comes with the object.
    explicit StatePtr(T* a_state) : state(a_state) {}
    StatePtr(const StatePtr&) = delete;
    StatePtr& operator=(const StatePtr&) = delete;
    ~StatePtr()
    {
        if (state) {
            state->Release_cf3250();
        }
    }

    T* operator->() const { return state; }
    T* get() const { return state; }

private:
    T* state;  // 00
};

// The states that a movie uses.
class GFxStateBag
{
public:
    virtual GFxStateBag* GetStateBagImpl() const;
    virtual ~GFxStateBag();
    virtual void SetState(GFxState::StateType a_stateType, GFxState* a_state);
    virtual GFxState* GetStateAddRef(GFxState::StateType a_stateType) const;
};

// The characters that have the input focus of one group of controllers.
struct FocusGroup
{
    CharacterProxy* focused;  // 00
    std::uint64_t unk08[9];   // 08
};
static_assert(sizeof(FocusGroup) == 0x50, "FocusGroup size");

// The movie that everything on the screen belongs to.
class GFxMovieRoot : public RefCountBase, public GFxStateBag
{
public:
    virtual void RootSlot01();
    virtual void RootSlot02();
    virtual void RootSlot03();
    virtual void RootSlot04();
    virtual void RootSlot05();
    virtual void RootSlot06();
    virtual void RootSlot07();
    virtual void RootSlot08();
    virtual void RootSlot09();
    virtual void RootSlot0A();
    virtual void RootSlot0B();
    virtual void RootSlot0C();
    virtual void RootSlot0D();
    virtual void RootSlot0E();
    virtual void RootSlot0F();
    virtual void RootSlot10();
    virtual void RootSlot11();
    virtual void RootSlot12();
    virtual void RootSlot13();
    virtual void RootSlot14();
    virtual void RootSlot15();
    virtual void RootSlot16();
    virtual void RootSlot17();
    virtual void RootSlot18();
    virtual void RootSlot19();
    virtual void RootSlot1A();
    virtual void RootSlot1B();
    virtual void RootSlot1C();
    virtual void RootSlot1D();
    virtual void RootSlot1E();
    virtual void RootSlot1F();
    virtual void RootSlot20();
    virtual void RootSlot21();
    virtual void RootSlot22();
    virtual void RootSlot23();
    virtual void RootSlot24();
    virtual void RootSlot25();
    virtual void RootSlot26();
    virtual void RootSlot27();
    virtual void RootSlot28();
    virtual void RootSlot29();
    virtual void RootSlot2A();
    virtual void RootSlot2B();
    virtual void RootSlot2C();
    virtual void RootSlot2D();
    virtual void RootSlot2E();
    virtual void RootSlot2F();
    virtual void RootSlot30();
    virtual void RootSlot31();
    virtual void RootSlot32();
    virtual void RootSlot33();
    virtual void RootSlot34();
    virtual void RootSlot35();
    virtual void RootSlot36();
    virtual void RootSlot37();
    virtual void RootSlot38();
    virtual void RootSlot39();
    virtual void RootSlot3A();
    virtual void RootSlot3B();
    virtual void RootSlot3C();
    virtual GMemoryHeap* GetHeap();  // 3D

    // Gives the focused character to a_focused, unless it is gone; then the proxy is given up, too.
    void GetFocused(std::uint32_t a_controller, CountedPtr<GFxASCharacter>* a_focused)
    {
        CharacterProxy*& proxy = focusGroups[groupOfController[a_controller]].focused;
        if (!proxy) {
            return;
        }
        if (proxy->character) {
            CountedPtr<GFxASCharacter> character(proxy->character);
            a_focused->Share(character.get());
        } else {
            proxy->Release();
            proxy = nullptr;
        }
    }

    // Returns the character of a level, or null.
    GFxASCharacter* GetLevel_d48630(std::int32_t a_level) const;
    // Starts to load variables from an address into an object.
    void LoadVariables_d43350(GASObject* a_target, const char* a_address, std::int32_t a_method);
    // Starts to load a file into the place of a character; an empty path unloads it.
    void LoadFile_d41da0(GFxASCharacter* a_target, const char* a_path, std::int32_t a_method, void* a_loader);

    static constexpr std::uint32_t kFlag_400 = 0x400;  // set after a change of depths and after a change of a text

    std::uint64_t unk0018[4];            // 0018
    GMemoryHeap* heap;                   // 0038
    std::uint8_t unk0040[0x25A0];        // 0040
    std::uint32_t flags25e0;             // 25E0
    std::uint8_t unk25E4[0x8C];          // 25E4
    FocusGroup focusGroups[15];          // 2670, the count is a guess
    std::uint8_t unk2B20[0x2C];          // 2B20
    std::uint8_t groupOfController[16];  // 2B4C, the count is a guess
};
static_assert(offsetof(GFxMovieRoot, heap) == 0x38, "GFxMovieRoot::heap offset");
static_assert(offsetof(GFxMovieRoot, focusGroups) == 0x2670, "GFxMovieRoot::focusGroups offset");
static_assert(offsetof(GFxMovieRoot, groupOfController) == 0x2B4C, "GFxMovieRoot::groupOfController offset");
static_assert(offsetof(GFxMovieRoot, flags25e0) == 0x25E0, "GFxMovieRoot::flags25e0 offset");

// The part of a character that writes to the log of the movie.
class CharacterLog
{
public:
    void LogScriptError_d36170(const char* a_format, ...);

    std::uint64_t unk00;  // 00
};

// Changes the colors of a character: each channel is multiplied and then added to.
struct ColorTransform
{
    enum Channel
    {
        kRed = 0,
        kGreen = 1,
        kBlue = 2,
        kAlpha = 3,
    };
    enum Part
    {
        kFactor = 0,
        kOffset = 1,
    };

    float values[4][2];  // 00
};
static_assert(sizeof(ColorTransform) == 0x20, "ColorTransform size");

// Anything that can stand on the stage.
class GFxCharacter : public RefCountBase
{
public:
    static constexpr std::uint32_t kScriptableBit = 7;
    // Depths that scripts give are this much smaller than the stored ones.
    static constexpr std::int32_t kScriptDepthOffset = 0x4000;
    static constexpr std::uint32_t kHighestDepth = 0x7EFFFFFD;

    virtual void OnTransformChanged();  // 01
    virtual void CharacterSlot02();
    virtual void CharacterSlot03();
    virtual void CharacterSlot04();
    virtual void CharacterSlot05();
    virtual void CharacterSlot06();
    virtual void CharacterSlot07();
    virtual void CharacterSlot08(std::int32_t a_event);
    virtual void CharacterSlot09();
    virtual void CharacterSlot0A();
    virtual void CharacterSlot0B();
    virtual void CharacterSlot0C();
    virtual void CharacterSlot0D();
    virtual void CharacterSlot0E();
    virtual void CharacterSlot0F();
    virtual void CharacterSlot10();
    virtual void CharacterSlot11();
    virtual void CharacterSlot12();
    virtual void CharacterSlot13();
    virtual void CharacterSlot14();
    virtual GFxMovieRoot* GetMovieRoot();  // 15
    virtual void CharacterSlot16();
    virtual void CharacterSlot17();
    virtual void CharacterSlot18();
    virtual void CharacterSlot19();
    virtual void CharacterSlot1A();
    virtual void CharacterSlot1B();
    virtual void CharacterSlot1C();
    virtual void CharacterSlot1D();
    virtual void CharacterSlot1E();
    virtual void CharacterSlot1F();
    virtual void CharacterSlot20();
    virtual void CharacterSlot21();
    virtual void CharacterSlot22();
    virtual void CharacterSlot23();
    virtual void CharacterSlot24();
    virtual void CharacterSlot25();
    virtual void CharacterSlot26();
    virtual void CharacterSlot27();
    virtual void CharacterSlot28();
    virtual void CharacterSlot29();
    virtual void CharacterSlot2A();
    virtual void CharacterSlot2B();
    virtual ScriptObjectType GetType();  // 2C
    virtual void CharacterSlot2D();
    virtual void CharacterSlot2E();
    virtual void CharacterSlot2F();
    virtual void CharacterSlot30();
    virtual void CharacterSlot31();
    virtual void CharacterSlot32();
    virtual void CharacterSlot33();
    virtual void CharacterSlot34();
    virtual void CharacterSlot35();
    virtual void CharacterSlot36();
    virtual void CharacterSlot37();
    virtual void CharacterSlot38();
    virtual void CharacterSlot39();
    virtual void CharacterSlot3A();
    virtual void CharacterSlot3B();
    virtual void CharacterSlot3C();
    virtual void CharacterSlot3D();
    virtual void CharacterSlot3E();
    virtual void CharacterSlot3F();
    virtual void CharacterSlot40();
    virtual void CharacterSlot41();
    virtual void CharacterSlot42();
    virtual void CharacterSlot43();
    virtual void CharacterSlot44();
    virtual void CharacterSlot45();
    virtual void CharacterSlot46();
    virtual void CharacterSlot47();
    virtual void CharacterSlot48();
    virtual void CharacterSlot49();
    virtual void CharacterSlot4A();
    virtual void CharacterSlot4B();
    virtual void CharacterSlot4C();
    virtual void CharacterSlot4D();
    virtual void CharacterSlot4E();

    void SetColorTransform(const ColorTransform& a_color)
    {
        colorTransform = a_color;
        OnTransformChanged();
    }
    bool IsScriptable() const { return static_cast<bool>((flags >> kScriptableBit) & 1); }

    std::uint64_t unk10;       // 10
    CharacterLog log;          // 18
    std::uint32_t unk20;       // 20
    std::int32_t depth;        // 24
    std::uint64_t unk28;       // 28
    GFxSprite* parentClip;     // 30
    ColorTransform colorTransform;  // 38
    std::uint8_t unk58[0x3E];  // 58
    std::uint16_t flags;       // 96
};
static_assert(offsetof(GFxCharacter, log) == 0x18, "GFxCharacter::log offset");
static_assert(offsetof(GFxCharacter, depth) == 0x24, "GFxCharacter::depth offset");
static_assert(offsetof(GFxCharacter, parentClip) == 0x30, "GFxCharacter::parentClip offset");
static_assert(offsetof(GFxCharacter, flags) == 0x96, "GFxCharacter::flags offset");

// A character that scripts can reach.
class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    CharacterHandle* GetHandle() { return handle ? handle : GetCharacterHandle_d31c90(); }
    CharacterHandle* GetCharacterHandle_d31c90();
    std::uint32_t GetVersion_d35710() const;
    void MarkChangedByScript_d35d50();

    // Puts a copy next to this character; a_init may be null.
    GFxASCharacter* Duplicate_d314a0(const ASConstString& a_name, std::int32_t a_depth, GASObjectInterface* a_init);

    std::uint8_t unkB0[0x20];  // B0
    CharacterHandle* handle;   // D0
    std::uint8_t unkD8[0x40];  // D8
};
static_assert(offsetof(GFxASCharacter, handle) == 0xD0, "GFxASCharacter::handle offset");

// The characters of one movie clip in the order of their depths.
class DisplayList
{
public:
    static constexpr std::size_t kNotFound = static_cast<std::size_t>(-1);

    std::size_t FindIndex_d3ada0(std::int32_t a_depth) const;
    bool SwapDepths_d3b870(std::int32_t a_depth, std::int32_t a_otherDepth, std::int32_t a_frame);

    GFxCharacter** characters;   // 00
    std::uint8_t unk08[0x1F0];  // 08
};

// A movie clip.
class GFxSprite : public GFxASCharacter
{
public:
    enum PlayState : std::int32_t
    {
        kPlaying = 0,
        kStopped = 1,
    };

    virtual std::int32_t GetCurrentFrame();                                                            // 4F
    virtual bool FindLabeledFrame(const char* a_label, std::uint32_t* a_frame, bool a_numbersToo);  // 50
    virtual void GotoFrame(std::uint32_t a_frame);                                                    // 51
    virtual void SetPlayState(PlayState a_state);                                                     // 52

    // The movie clip that a script function was called on: its object, or the target of the environment without one. Null for any other object.
    static GFxSprite* GetTarget_d606c0(const GASFnCall& a_call);

    // Exchanges the characters at two depths, or moves one when the other depth is empty.
    bool SwapDepths(std::int32_t a_depth, std::int32_t a_otherDepth)
    {
        if (!displayList.SwapDepths_d3b870(a_depth, a_otherDepth, GetCurrentFrame())) {
            return false;
        }
        movieRoot->flags25e0 |= GFxMovieRoot::kFlag_400;
        return true;
    }

    // Makes sure that there is a drawing; with a_newShape it also starts a new shape.
    void PrepareDrawing_d5b600(bool a_newShape);

    GFxMovieRoot* movieRoot;             // 118
    std::uint64_t unk120;                // 120
    DisplayList displayList;             // 128
    CountedPtr<ShapeDrawing> drawing;  // 320
};
static_assert(offsetof(GFxSprite, displayList) == 0x128, "GFxSprite::displayList offset");
static_assert(offsetof(GFxSprite, drawing) == 0x320, "GFxSprite::drawing offset");
