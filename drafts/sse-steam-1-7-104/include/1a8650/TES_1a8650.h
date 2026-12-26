// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community headers; the pinned image listing; an FO4 PDB name via the shared AutoMemContext header; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. TES::CreateTextureImage is the same body as this project's merged unit bsmain/TES_1a4170 (its out-of-line copy at 0x1a44d0). The shared NiPointer and AutoMemContext headers carry their own credits.
// BSTask, IOTask, QueuedFile, BSQueuedResourceCollectionBase, BSQueuedResourceCollection, BSAutoQueuedResourceCollection, BSResource, BSResource::EntryDB, BSResource::IEntryDB, BSResource::IEntryDB::PostFlushNotify, BSModelDB, BSModelDB::DBTraits, BSModelDB::QueuedHandles, TESModelDB, TESModelDB::TESQueuedHandles: EXE_RTTI
// TES::PreloadBloodEffects, TES::CreateTextureImage, QueuedFile::QueuedFile, TES::bloodDecalTexture, TES::queuedBloodSprayWaterSplashHandle, QueuedFile::BeginProcessing, BSQueuedResourceCollectionBase::BSQueuedResourceCollectionBase, MemoryManager, MemoryManager::Allocate, MemoryManager::EnsureInit, sprintf_s: CRASHLOGGER_PDB(59818@2026.10.24)
// TES, NiSourceTexture, BSTSmartPointer, BSTArrayBase, BSTSmallArrayHeapAllocator, BSModelDB::DBTraits::ArgsType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTask::IncRef, BSTask::DecRef, BSTask::taskRefs, BSTask::data0C, BSTask::data10, QueuedFile::data18, BSQueuedResourceCollectionBase::unk40, BSQueuedResourceCollectionBase::unk48, BSQueuedResourceCollectionBase::unk50, BSQueuedResourceCollectionBase::unk54, BSQueuedResourceCollectionBase::unk56: GUESS(low)
// BSTSmartPointer::ptr, BSTSmallArrayHeapAllocator::capacityAndFlag, BSTSmallArrayHeapAllocator::storage, BSTSmallArrayHeapAllocator::kLocalStorage, BSTArrayBase::count, QueuedEntry, QueuedEntry::unk00, QueuedEntry::unk08, BSQueuedResourceCollection::entries, BSQueuedResourceCollection::EntryArray: GUESS(low)
// BSAutoQueuedResourceCollection::Queue, BSAutoQueuedResourceCollection::collection, BSAutoQueuedResourceCollection::parent, BSAutoQueuedResourceCollection::priority, BSModelDB::QueuedHandles::QueueModel, ArgsType::unk00, ArgsType::unk04, ArgsType::unk08, ArgsType::unk09, ArgsType::unk0A, ArgsType::unk0B, PostFlushNotify::Slot00: GUESS(low)
// TES::kBloodEffectsMemoryContext, TES::kBloodEffectsPriority, Functionfd39a0, g_memoryManager369a810, g_memoryManagerState369ac98, g_bloodSprayModel20a66b0, g_waterSplashModel20a94e8, g_bloodDecalTexture20a66f8, g_texturePathFormat17f41f0, g_dataFolder17f41e4, g_texturesFolder17f41d8: GUESS(low)
// AutoMemContext: SYMBOLS(fo4-pdb); declared in the shared header bscore/AutoMemContext.h, which carries its own labels
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_9_f4.cpp:103 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_f4.cpp:129 resembles BSTSmartPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141710000_1_o2.cpp:228 resembles BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/gamebryo/nimain/NiPointer.h"

class MemoryManager
{
public:
    // callees at 0xcde810 and 0xcde250, not compared here
    void  EnsureInit(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t alignment, bool aligned);
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

// The global sized release that a failed task construction calls; not compared here.
void operator delete(void* block, std::size_t size) noexcept;

// Holds one reference to a shared task object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}

    ~BSTSmartPointer()
    {
        T* held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    BSTSmartPointer& operator=(T* object)
    {
        T* old = ptr;
        if (old != object) {
            if (object) {
                object->IncRef();
            }
            ptr = object;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    explicit operator bool() const { return ptr != nullptr; }
    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

// The reference-counted base of the engine's background tasks.
class BSTask
{
public:
    static void* operator new(std::size_t size) throw()
    {
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(size, 0, false);
    }

    virtual ~BSTask();

    void IncRef()
    {
        // Counts are changed atomically across task threads.
        _InterlockedIncrement(&taskRefs);
    }

    long DecRef()
    {
        // Counts are changed atomically across task threads.
        return _InterlockedDecrement(&taskRefs);
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long taskRefs;  // 08
    std::uint32_t data0C;    // 0C
    std::uint64_t data10;    // 10
};
static_assert(0x18 == sizeof(BSTask), "the task base");

class IOTask : public BSTask
{
public:
    ~IOTask() override;
};

// A file task that the loader queues and processes in the background.
class QueuedFile : public IOTask
{
public:
    // callees at 0xfc7900 and 0xfc7a60, not compared here
    QueuedFile(std::uint32_t priority, QueuedFile* parent);
    ~QueuedFile() override;

    void BeginProcessing();

    std::uint8_t data18[0x20];  // 18
};
static_assert(0x38 == sizeof(QueuedFile), "a queued file task");

namespace BSResource
{
    class IEntryDB
    {
    public:
        // Told when an entry database has flushed.
        class PostFlushNotify
        {
        public:
            virtual void Slot00();  // 00
        };
    };

    template <class Traits>
    class EntryDB;
}

namespace BSModelDB
{
    struct DBTraits
    {
        // The options one model request is queued with.
        struct ArgsType
        {
            std::uint32_t unk00 = 0;     // 00
            std::uint32_t unk04 = 3;     // 04
            bool          unk08 = true;  // 08
            bool          unk09 = false; // 09
            bool          unk0A = true;  // 0A
            bool          unk0B = true;  // 0B
        };
    };
}
static_assert(0xC == sizeof(BSModelDB::DBTraits::ArgsType), "the model request options");

// The base of the task collections that queue several resources under one parent task.
class BSQueuedResourceCollectionBase : public QueuedFile, public BSResource::IEntryDB::PostFlushNotify
{
public:
    // callee at 0xfc8380, not compared here
    BSQueuedResourceCollectionBase(std::uint32_t priority, QueuedFile* parent);
    ~BSQueuedResourceCollectionBase() override;

    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint32_t unk50;  // 50
    std::uint8_t  unk54;  // 54
    std::uint8_t  unk55;  // 55
    std::uint16_t unk56;  // 56
};
static_assert(0x58 == sizeof(BSQueuedResourceCollectionBase), "the collection base");

// The element count of an engine array.
class BSTArrayBase
{
public:
    // callee at 0xce0970, not compared here
    BSTArrayBase();
    ~BSTArrayBase();

    std::uint32_t count;  // 00
};

// Array storage with room for a few elements inside the owner, moving to the heap when it grows.
template <std::uint32_t SIZE>
class BSTSmallArrayHeapAllocator
{
public:
    // the top bit marks storage that still sits inside the owner
    static constexpr std::uint32_t kLocalStorage = 0x80000000;

    BSTSmallArrayHeapAllocator() : capacityAndFlag(kLocalStorage) {}

    std::uint32_t capacityAndFlag;           // 00
    alignas(8) std::uint8_t storage[SIZE];   // 08
};

struct QueuedEntry
{
    void* unk00;  // 00
    void* unk08;  // 08
};

template <class DB, std::uint32_t N>
class BSQueuedResourceCollection : public BSQueuedResourceCollectionBase
{
public:
    class EntryArray : public BSTSmallArrayHeapAllocator<N * sizeof(QueuedEntry)>, public BSTArrayBase
    {
    public:
        ~EntryArray();
    };

    BSQueuedResourceCollection(std::uint32_t priority, QueuedFile* parent) : BSQueuedResourceCollectionBase(priority, parent) {}
    ~BSQueuedResourceCollection() override;

    // 58
    EntryArray entries;
};

namespace BSModelDB
{
    class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<DBTraits>, 2>
    {
    public:
        QueuedHandles(std::uint32_t priority, QueuedFile* parent) : BSQueuedResourceCollection(priority, parent) {}
        ~QueuedHandles() override;

        // callee at 0xfc98c0, not compared here
        void QueueModel(const char* modelPath, const DBTraits::ArgsType& args);
    };
}
static_assert(0x58 == offsetof(BSModelDB::QueuedHandles, entries), "the queued entries");
static_assert(0x88 == sizeof(BSModelDB::QueuedHandles), "the queued model handles");

namespace TESModelDB
{
    class TESQueuedHandles : public BSModelDB::QueuedHandles
    {
    public:
        TESQueuedHandles(std::uint32_t priority, QueuedFile* parent) : QueuedHandles(priority, parent) {}
        ~TESQueuedHandles() override;
    };
}

// Creates its collection on the first request and starts it when the scope ends.
template <class T>
class BSAutoQueuedResourceCollection
{
public:
    BSAutoQueuedResourceCollection(QueuedFile* parentTask, std::uint32_t taskPriority) :
        parent(parentTask),
        priority(taskPriority)
    {}

    virtual ~BSAutoQueuedResourceCollection()
    {
        if (collection) {
            collection->BeginProcessing();
        }
    }

    void Queue(const char* const& modelPath, const BSModelDB::DBTraits::ArgsType& args)
    {
        if (!collection) {
            collection = new T(priority, parent);
        }
        collection->QueueModel(modelPath, args);
    }

    BSTSmartPointer<T> collection;  // 08
    QueuedFile*        parent;      // 10
    std::uint32_t      priority;    // 18
};

class NiSourceTexture : public NiRefObject
{
public:
    ~NiSourceTexture() override;
};

// callee at 0xfd39a0, not compared here
std::int32_t Functionfd39a0(
    const char* path,
    NiPointer<NiSourceTexture>& texture,
    bool flag1,
    bool flag2,
    std::uint32_t arg5,
    bool flag3,
    bool flag4);

// callee at 0x118990, not compared here; declared directly, not through <cstdio>, whose C++ sprintf_s is an inline wrapper
extern "C" int sprintf_s(char* buffer, std::size_t size, const char* format, ...);

// Model and texture paths the blood effects load.
extern const char* g_bloodSprayModel20a66b0;
extern const char* g_waterSplashModel20a94e8;
extern const char* g_bloodDecalTexture20a66f8;
// Pieces of the texture path.
extern const char g_texturePathFormat17f41f0[];
extern const char g_dataFolder17f41e4[];
extern const char g_texturesFolder17f41d8[];

class TES
{
public:
    // memory context the preload runs under
    static constexpr std::uint32_t kBloodEffectsMemoryContext = 0x5F;
    // queue priority of the preload tasks
    static constexpr std::uint32_t kBloodEffectsPriority = 5;

    // Queues the blood spray and water splash models once and loads the blood decal texture.
    void PreloadBloodEffects();  // compared: 0x1a8650

    // Clears the output texture, then loads the named texture into it unless the load fails; also compiled out
    // of line at 0x1a44d0, not compared here.
    void CreateTextureImage(const char* path, NiPointer<NiSourceTexture>& texture, bool arg3, bool noCache)
    {
        texture = static_cast<NiSourceTexture*>(nullptr);
        NiPointer<NiSourceTexture> loaded;
        if (Functionfd39a0(path, loaded, !noCache, false, 3, false, false) == 0) {
            texture = loaded;
        }
    }

    std::uint8_t                unk000[0x168];
    // 168
    NiPointer<NiSourceTexture>  bloodDecalTexture;
    std::uint64_t               unk170;
    // 178
    BSTSmartPointer<QueuedFile> queuedBloodSprayWaterSplashHandle;
};
static_assert(0x168 == offsetof(TES, bloodDecalTexture), "the blood decal texture");
static_assert(0x178 == offsetof(TES, queuedBloodSprayWaterSplashHandle), "the blood effect model task");
