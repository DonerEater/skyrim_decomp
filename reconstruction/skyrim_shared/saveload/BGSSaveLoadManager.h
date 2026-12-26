// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; the pinned image listing; the sources of the included headers; sibling decompilations, only as the names and places cited below).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The save manager and the classes it holds, for the units that work on it. Offsets are those of the CrashLogger layout where the listings use them.
// Adapted bodies: BGSSaveLoadManager::Function6259e0 follows BGSSaveLoadManager_6259e0.cpp (MIT); the operator new bodies have the body of DualCastForm::operator new in skyrim_shared/forms/ConcreteFormFactory_BGSDualCastData_129__146a80.h (CC0-1.0); the FixedString260 constructor and c_str follow bshavok/bhkRigidBody_10572a0.h (MIT), and its destructor too, but without the test there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_2_f4.cpp:35 resembles BGSSaveLoadFileEntry::operator new (operatornew in the origin check) (found by the origin check; not opened for this file; CC0-1.0)
// BGSSaveLoadManager, playerIDNameMap, saveGameList, thread, unk0A0, unk0A8, unk0AC, unk0B0, unk0B4, unk0B8, unk0C0, unk0C8, unk0E0, unk118, unk120, unk130, unk250, unk258, unk260, unk2B0, unk2B2, unk2C0, unk2D8, unk2F0, unk370: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unk0E0 is the first of two words there, and unk370 keeps the offset that is written beside it there
// BSSaveDataEvent, BSSystemEvent, BGSSaveLoadManagerEvent, RaceSexMenuEvent, RaceSexMenuEvent::NameChangedEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// currentCharacterID, currentCharacterModded, displayCharacterID, displayCharacterModded, SaveEntry, loadedEntries, saveCount, tickCount, pendingSaveEntry, sub_140588F20: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager::Thread, isRunnning, isBusy, haveTask, asyncSaveLoadOperationQueue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled as there
// BGSSaveLoadManager::Thread::sub_14058C2E0: CRASHLOGGER_PDB(59818@2026.10.24)
// CharacterKey::characterID, CharacterKey::isModded: CRASHLOGGER_PDB(59818@2026.10.24); that type has them as the first two words of SaveEntry
// BGSSaveLoadFileEntry, fileName, characterName, characterTitle, currentLocation, playTime, characterRace, saveVersion, saveNumber, characterLevel, currentExperience, requiredExperience, screenshotWidth, screenshotHeight, unk4C, fileTime, saveTime, unk60, unk65, unk66, unk67, unk68, modded, saveType, BGSSaveLoadFileEntry::characterID, PopulateFileEntryData: CRASHLOGGER_PDB(59818@2026.10.24)
// populateState: GUESS(low); named as in the solved unit BGSSaveLoadFileEntry_6149f0.h
// bgs, saveload, Request: EXE_RTTI
// Request::unk0C, Request::unk10: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Request::Request: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTMessageQueue, BSTCommonMessageQueue, BSTCommonStaticMessageQueue, Push, TryPush, Pop, TryPop, PushInternal, PopInternal, a_obj, BSTCommonMessageQueue::lock, queueBuffer, numEntries, pushIdx, popIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedString260, buffer, text, length, capacity, Format, Set, c_str, a_format, a_text, a_maxLength: GUESS(low); a string in its own buffer, as in bshavok/bhkRigidBody_10572a0.h and gamebryo/nianimation/IAnimationGraphManagerHolder_553620.h
// CharacterKey, SaveFileReader6149f0, Function632c40, a_key, a_other, kRequestArg2, SIZE, a_name, a_arg2, a_flags, a_value, a_request, a_entry, a_list, a_size, GetExperience, GetCharacterLevel, a_current, a_required: GUESS(low)
// Function623930, Function624650, Function624b40, Function6236e0, Function625850, Function6259e0, Function625a10, Function6273f0, lastFile, unk74: GUESS(low)
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSScrapArray.h"
#include "../../bscore/BSTEventSink.h"
#include "../../bscore/BSTHashMap_1200650.h"
#include "../../bscore/BSThread.h"
#include "../../bscore/MemoryManager.h"

struct BGSSaveLoadManagerEvent;
struct BSSaveDataEvent;
struct BSSystemEvent;

class SaveFileReader6149f0;

struct RaceSexMenuEvent
{
    struct NameChangedEvent;
};

// A string held in its own fixed buffer. The solved units unmapped/support/BSStringT_19ebc0.h and
// unmapped/support/BSStringT_1c9390.h show it to be the engine's BSStringT with a storage policy that keeps 260 characters inline.
struct FixedString260
{
    // Starts without a text.
    FixedString260() : text(nullptr), length(0), capacity(0) {}

    // Forgets the text; the buffer goes with the object.
    ~FixedString260()
    {
        text = nullptr;
    }

    int  Format(const char* a_format, ...);                    // callee at 0x1c9390
    bool Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x19ebc0

    // The text, or an empty one when none was written.
    // literal: OBSERVED; empty string
    const char* c_str() const { return text ? text : ""; }

    char          buffer[260];  // 000
    char*         text;         // 108
    std::uint16_t length;       // 110
    std::uint16_t capacity;     // 112
};
static_assert(sizeof(FixedString260) == 0x118, "FixedString260 size");

// Sends events of one kind to the sinks that asked for them.
template <class Event>
class BSTEventSource
{
public:
    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};

// What the manager knows of one save file.
class BGSSaveLoadFileEntry
{
public:
    // Entries are allocated from the game heap. The class has no delete of its own: the image gives an entry back through
    // the global one, which bscore/MemoryManager_10ba70.cpp solves and which frees on the same heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BGSSaveLoadFileEntry(const char* a_name, std::int32_t a_arg2);  // callee at 0x614490
    ~BGSSaveLoadFileEntry();                                        // callee at 0x614570

    // Reads the rest of the entry from its file unless that was done before.
    void PopulateFileEntryData();  // callee at 0x6149f0

    // Loads the entry when needed and gives both experience values.
    void GetExperience(float& a_current, float& a_required)
    {
        PopulateFileEntryData();
        a_current = currentExperience;
        a_required = requiredExperience;
    }

    // Loads the entry when needed and gives the character's level.
    std::uint32_t GetCharacterLevel()
    {
        PopulateFileEntryData();
        return characterLevel;
    }

    BSFixedString fileName;            // 00
    BSFixedString characterName;       // 08
    BSFixedString characterTitle;      // 10
    BSFixedString currentLocation;     // 18
    BSFixedString playTime;            // 20
    BSFixedString characterRace;       // 28
    std::int32_t  saveVersion;         // 30
    std::uint32_t saveNumber;          // 34
    std::uint32_t characterLevel;      // 38
    float         currentExperience;   // 3C
    float         requiredExperience;  // 40
    std::uint32_t screenshotWidth;     // 44
    std::uint32_t screenshotHeight;    // 48
    std::uint32_t unk4C;               // 4C
    std::uint64_t fileTime;            // 50; a file time
    std::uint64_t saveTime;            // 58; a file time
    std::int32_t  unk60;               // 60
    std::uint8_t  populateState;       // 64
    bool          unk65;               // 65
    bool          unk66;               // 66
    std::uint8_t  unk67;               // 67
    std::uint8_t  unk68;               // 68
    bool          modded;              // 69
    std::uint32_t characterID;         // 6C
    std::int32_t  saveType;            // 70
    std::uint32_t unk74;               // 74
};
static_assert(offsetof(BGSSaveLoadFileEntry, characterLevel) == 0x38, "BGSSaveLoadFileEntry::characterLevel offset");
static_assert(offsetof(BGSSaveLoadFileEntry, populateState) == 0x64, "BGSSaveLoadFileEntry::populateState offset");
static_assert(sizeof(BGSSaveLoadFileEntry) == 0x78, "BGSSaveLoadFileEntry size");

namespace bgs
{
    namespace saveload
    {
        // A queued save or load job.
        class Request : public BSIntrusiveRefCounted
        {
        public:
            static constexpr std::uint32_t kRequestArg2 = 1;

            // Requests are allocated from the game heap.
            static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

            Request(std::uint32_t a_flags, std::uint32_t a_arg2);  // callee at 0x632b30
            virtual ~Request();                                    // 00

            std::int32_t  unk0C;  // 0C
            std::uint32_t unk10;  // 10
        };
        static_assert(sizeof(Request) == 0x18, "Request size");
    }
}

// Hands messages from one thread to another.
template <class T>
class BSTMessageQueue
{
public:
    virtual ~BSTMessageQueue();           // 00
    virtual bool Push(T* a_obj) = 0;     // 01
    virtual bool TryPush(T* a_obj) = 0;  // 02
    virtual bool Pop(T* a_obj) = 0;      // 03
    virtual bool TryPop(T* a_obj) = 0;   // 04
};

// A message queue behind a lock.
template <class T>
class BSTCommonMessageQueue : public BSTMessageQueue<T>
{
public:
    ~BSTCommonMessageQueue() override;        // 00
    bool Push(T* a_obj) override;             // 01
    bool TryPush(T* a_obj) override;          // 02
    bool Pop(T* a_obj) override;              // 03
    bool TryPop(T* a_obj) override;           // 04
    virtual bool PushInternal(T* a_obj) = 0;  // 05
    virtual bool PopInternal(T* a_obj) = 0;   // 06

    std::uint32_t lock;  // 08
};

// A message queue with room for SIZE messages.
template <class T, std::uint32_t SIZE>
class BSTCommonStaticMessageQueue : public BSTCommonMessageQueue<T>
{
public:
    ~BSTCommonStaticMessageQueue() override;  // 00
    bool PushInternal(T* a_obj) override;     // 05
    bool PopInternal(T* a_obj) override;      // 06

    char          queueBuffer[SIZE * sizeof(T)];  // 10
    std::uint32_t numEntries;                     // 50 for the queues used here
    std::uint32_t pushIdx;                        // 54
    std::uint32_t popIdx;                         // 58
};
static_assert(sizeof(BSTCommonStaticMessageQueue<BSTSmartPointer<bgs::saveload::Request>, 8>) == 0x60, "BSTCommonStaticMessageQueue size");

// Keeps the list of saves and works through the requests to save and load.
class BGSSaveLoadManager :
    public BSTEventSink<BSSaveDataEvent>,                     // 000
    public BSTEventSink<RaceSexMenuEvent::NameChangedEvent>,  // 008
    public BSTEventSource<BGSSaveLoadManagerEvent>,           // 018
    public BSTEventSink<BSSystemEvent>                        // 010
{
public:
    // The thread that works through the requests handed to it.
    class Thread : public BSThread
    {
    public:
        void sub_14058C2E0(BSTSmartPointer<bgs::saveload::Request>* a_request);  // callee at 0x62a160

        bool                                                                    isRunnning;                   // 50
        bool                                                                    isBusy;                       // 51
        void*                                                                   haveTask;                     // 58; the handle of an event flag
        BSTCommonStaticMessageQueue<BSTSmartPointer<bgs::saveload::Request>, 8> asyncSaveLoadOperationQueue;  // 60
    };
    static_assert(sizeof(Thread) == 0xC0, "BGSSaveLoadManager::Thread size");

    // guess: tells one character's saves from another's.
    struct CharacterKey
    {
        // guess: true when the two keys are equal
        bool Function632c40(const CharacterKey& a_other) const;  // callee at 0x632c40

        std::uint32_t characterID;  // 00
        std::uint32_t isModded;     // 04
    };
    static_assert(sizeof(CharacterKey) == 0x8, "CharacterKey size");

    struct SaveEntry;

    void Function623930(BSTArray<BGSSaveLoadFileEntry*>* a_list);
    void Function6236e0(const CharacterKey* a_key);
    void Function624650(const CharacterKey& a_key);
    void Function624b40();
    void sub_140588F20(const char* a_name, std::uint32_t a_value);  // 0x624d70
    void Function625850(std::uint32_t a_flags);
    void Function625a10(BGSSaveLoadFileEntry* a_entry);
    void Function6273f0();

    // A request whose unk0C field is negative goes to the queue; any other goes to the thread.
    void Function6259e0(BSTSmartPointer<bgs::saveload::Request>& a_request)
    {
        // NOTE: original has no check for a failed allocation before this read.
        if (a_request->unk0C < 0) {
            unk370.Push(&a_request);
        } else {
            thread.sub_14058C2E0(&a_request);
        }
    }

    BSTHashMap<CharacterKey, BSFixedString>                                 playerIDNameMap;         // 070
    std::uint64_t                                                           unk0A0;                  // 0A0
    std::uint32_t                                                           unk0A8;                  // 0A8
    std::uint32_t                                                           unk0AC;                  // 0AC
    std::uint32_t                                                           unk0B0;                  // 0B0
    std::uint32_t                                                           unk0B4;                  // 0B4
    std::uint64_t                                                           unk0B8;                  // 0B8
    std::uint64_t                                                           unk0C0;                  // 0C0
    std::uint64_t                                                           unk0C8;                  // 0C8
    std::uint32_t                                                           currentCharacterID;      // 0D0
    std::uint32_t                                                           currentCharacterModded;  // 0D4
    std::uint32_t                                                           displayCharacterID;      // 0D8
    std::uint32_t                                                           displayCharacterModded;  // 0DC
    CharacterKey                                                            unk0E0;                  // 0E0; guess: whose saves the list holds
    BSTArray<SaveEntry>                                                     loadedEntries;           // 0E8
    BSTArray<BGSSaveLoadFileEntry*>                                         saveGameList;            // 100
    std::uint8_t                                                            unk118;                  // 118
    std::uint32_t                                                           saveCount;               // 11C
    std::uint8_t                                                            unk120;                  // 120; guess: set while saves only count bytes; skipPayload in the solved BGSSaveGameBuffer_639990.h
    std::uint64_t                                                           tickCount;               // 128
    std::uint8_t                                                            unk130;                  // 130
    FixedString260                                                          lastFile;                // 138; the name of the save used last
    std::int32_t                                                            unk250;                  // 250
    SaveFileReader6149f0*                                                   unk258;                  // 258; set while a save is open
    std::uint64_t                                                           unk260[0xA];             // 260
    std::uint16_t                                                           unk2B0;                  // 2B0
    bool                                                                    unk2B2;                  // 2B2
    BGSSaveLoadFileEntry*                                                   pendingSaveEntry;        // 2B8
    BSTArray<BSFixedString>                                                 unk2C0;                  // 2C0
    BSTArray<BSFixedString>                                                 unk2D8;                  // 2D8
    std::uint8_t                                                            unk2F0;                  // 2F0
    Thread                                                                  thread;                  // 2F8
    BSTCommonStaticMessageQueue<BSTSmartPointer<bgs::saveload::Request>, 8> unk370;                  // 3B8
};
static_assert(offsetof(BGSSaveLoadManager, playerIDNameMap) == 0x70, "BGSSaveLoadManager::playerIDNameMap offset");
static_assert(offsetof(BGSSaveLoadManager, saveGameList) == 0x100, "BGSSaveLoadManager::saveGameList offset");
static_assert(offsetof(BGSSaveLoadManager, lastFile) == 0x138, "BGSSaveLoadManager::lastFile offset");
static_assert(offsetof(BGSSaveLoadManager, unk258) == 0x258, "BGSSaveLoadManager::unk258 offset");
static_assert(offsetof(BGSSaveLoadManager, pendingSaveEntry) == 0x2B8, "BGSSaveLoadManager::pendingSaveEntry offset");
static_assert(offsetof(BGSSaveLoadManager, thread) == 0x2F8, "BGSSaveLoadManager::thread offset");
static_assert(sizeof(BGSSaveLoadManager) == 0x418, "BGSSaveLoadManager size");
