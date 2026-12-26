// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the array that reserves in its constructor follows BSTArray_14e9100 (reconstruction/bscore/BSTreeNode_14e9100.h, merged, MIT), and the singleton base follows reconstruction/bsscript/PathingCallbackMgr_9c1cd0.h (merged, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationFileManagerSingleton, IAnimationClipLoaderSingleton, AnimationFileInfo, crc32Filename, extension, crc32Path, QueuedAnimation, fileInfo, LoadedAnimation, counter, lockA, lockB, currentAnimation, queuedAnimations, loadedAnimations, unk68, unk80, unk88: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged AnimationFileManagerSingleton headers keep the members as unknown bytes and have no bases
// AnimationFileManagerSingleton::AnimationFileManagerSingleton: EXE_RTTI; the function stores the tables of the interface and then of this class. CrashLogger names it IAnimationClipLoaderSingleton::ctor, after the first of the two
// AnimationFileManagerSingleton::~AnimationFileManagerSingleton, IAnimationClipLoaderSingleton::~IAnimationClipLoaderSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer: EXE_RTTI STANDIN; declared again because no merged version of the singleton has both a constructor and a place for this class
// BSTSingletonSDM::BSTSingletonSDM, BSTSingletonSDM::~BSTSingletonSDM, liveInstance, Allocator: GUESS(low)
// AnimationHandle, AnimationHandle::~AnimationHandle, entry: STANDIN GUESS(low); a handle whose destructor is the function the merged Handlebeb180.h describes
// OwnedObject_be7170, OwnedObject_be7170::~OwnedObject_be7170, object: STANDIN GUESS(low); a pointer that is cleaned up out of line
// BSTArray_be7170, BSTArray_be7170::BSTArray_be7170, BSTArray_be7170::~BSTArray_be7170: STANDIN GUESS(low); the engine array with a first reservation, which the merged BSTArray_ce0cb0.h lacks
// ArrayHolder_be7170, elements, ArrayHolder_be7170::ArrayHolder_be7170, ArrayHolder_be7170::~ArrayHolder_be7170: STANDIN GUESS(low); the class around the array is not known
// BSTArrayBase_be7170, BSTArrayBase_be7170::BSTArrayBase_be7170: STANDIN GUESS(low); the merged BSTArrayBase_ce0970 does not declare the reservation and BSTArrayBase_11fc30 does not declare the constructor
// InitialReserve_ce09f0: CRASHLOGGER_PDB(59818@2026.10.24); the suffix is the address
// SpinLock_be7170, SpinLock_be7170::SpinLock_be7170: STANDIN GUESS(low); the merged BSSpinLock with a constructor
// Entry_be7170, unk00, unk08, kUnk88Capacity, a_allocator, a_capacity, a_count, a_elementSize, functor: GUESS(low)
// BSSpinLock, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayHeapAllocator_ce0cb0, array_reserve::IAllocatorFunctor, array_reserve::BSTArrayAllocatorFunctor: from bscore/BSSpinLock.h, bscore/BSTArray.h, bscore/BSTArray_ce0cb0.h and unmapped/represented/BSTArrayReserve.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_ce0cb0.h"
#include "../../unmapped/represented/BSTArrayReserve.h"

// The interface through which the behaviour graphs ask for animation clips; its other slots are not declared.
class IAnimationClipLoaderSingleton
{
public:
    // Written out because the class has a destructor of its own.
    IAnimationClipLoaderSingleton() {}
    virtual ~IAnimationClipLoaderSingleton();  // 00
};

template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
};

template <class T, class Alloc>
struct BSTSDMTraits
{
    using Allocator = Alloc;
};

template <class Traits>
struct BSTSingletonSDMBase : Traits, Traits::Allocator
{
};

// Keeps a pointer to the one live object of a class.
template <class T, template <class> class Alloc>
struct BSTSingletonSDM : BSTSingletonSDMBase<BSTSDMTraits<T, Alloc<T>>>
{
    // Remembers the object that is being built.
    BSTSingletonSDM() { liveInstance = static_cast<T*>(this); }
    ~BSTSingletonSDM();  // callee at 0xbeb0c0

    static T* liveInstance;  // data at 0x31e0b30
};

// A spin lock that starts free.
class SpinLock_be7170 : public BSSpinLock
{
public:
    // Nobody owns the lock and nobody holds it.
    SpinLock_be7170()
    {
        owningThread = 0;
        lockCount = 0;
    }
};
static_assert(sizeof(SpinLock_be7170) == 0x8, "SpinLock_be7170 size");

// The element count of an engine array, with its constructor and its first reservation.
class BSTArrayBase_be7170 : public BSTArrayBase
{
public:
    BSTArrayBase_be7170();  // callee at 0xce0970

    // Asks a_allocator for room for a_count elements of a_elementSize bytes.
    bool InitialReserve_ce09f0(array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_elementSize);  // callee at 0xce09f0
};
static_assert(sizeof(BSTArrayBase_be7170) == 0x8, "BSTArrayBase_be7170 size");

// The engine array, empty at first.
template <class T>
class BSTArray_be7170 : public BSTArrayHeapAllocator_ce0cb0, public BSTArrayBase_be7170
{
public:
    // Written out because of the second constructor; the bases set everything.
    BSTArray_be7170() {}

    // Makes room for a_capacity elements.
    explicit BSTArray_be7170(std::uint32_t a_capacity)
    {
        array_reserve::BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(*this);
        InitialReserve_ce09f0(functor, a_capacity, sizeof(T));
    }

    ~BSTArray_be7170();
};
static_assert(sizeof(BSTArray_be7170<void*>) == 0x18, "BSTArray_be7170 size");

// Holds one engine array; two members of the manager have this layer around their array.
template <class T>
class ArrayHolder_be7170
{
public:
    // Makes room for a_capacity elements.
    explicit ArrayHolder_be7170(std::uint32_t a_capacity) :
        elements(a_capacity)
    {}
    ~ArrayHolder_be7170();

    BSTArray_be7170<T> elements;  // 00
};
static_assert(sizeof(ArrayHolder_be7170<void*>) == 0x18, "ArrayHolder_be7170 size");

// Finds, loads and keeps the animation files that behaviour graphs ask for.
class AnimationFileManagerSingleton :
    public IAnimationClipLoaderSingleton,
    public BSTSingletonSDM<AnimationFileManagerSingleton, BSTSingletonSDMOpStaticBuffer>
{
public:
    // Tells which file an animation comes from; the two sums are of its name and of its folder.
    struct AnimationFileInfo
    {
        // No file.
        AnimationFileInfo() :
            crc32Filename(0),
            extension(0),
            crc32Path(0)
        {}

        std::uint32_t crc32Filename;  // 00
        std::uint32_t extension;      // 04
        std::uint32_t crc32Path;      // 08
    };
    static_assert(sizeof(AnimationFileInfo) == 0xC, "AnimationFileInfo size");

    struct QueuedAnimation
    {
        std::uint32_t     unk00;     // 00
        AnimationFileInfo fileInfo;  // 04
    };
    static_assert(sizeof(QueuedAnimation) == 0x10, "QueuedAnimation size");

    // A handle of the resource system.
    class AnimationHandle
    {
    public:
        // Refers to nothing.
        AnimationHandle() :
            entry(nullptr)
        {}
        ~AnimationHandle();  // callee at 0xbeb180

        void* entry;  // 00
    };

    struct LoadedAnimation
    {
        // No animation.
        LoadedAnimation() :
            counter(0)
        {}

        AnimationHandle   unk00;     // 00
        AnimationFileInfo fileInfo;  // 08
        std::uint16_t     counter;   // 14
    };
    static_assert(sizeof(LoadedAnimation) == 0x18, "LoadedAnimation size");

    // An element of unk68; only its size is known, and it differs from the pointer that the community declaration has here.
    struct Entry_be7170
    {
        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
    };
    static_assert(sizeof(Entry_be7170) == 0x10, "Entry_be7170 size");

    // A pointer to something the manager owns.
    class OwnedObject_be7170
    {
    public:
        // Owns nothing.
        OwnedObject_be7170() :
            object(nullptr)
        {}
        ~OwnedObject_be7170();  // callee at 0xbeb0d0

        void* object;  // 00
    };

    static constexpr std::uint32_t kUnk88Capacity = 120;

    AnimationFileManagerSingleton();  // compared: 0xbe7170
    ~AnimationFileManagerSingleton() override;

    SpinLock_be7170                     lockA;             // 0C
    SpinLock_be7170                     lockB;             // 14
    LoadedAnimation                     currentAnimation;  // 20
    ArrayHolder_be7170<QueuedAnimation> queuedAnimations;  // 38
    BSTArray_be7170<LoadedAnimation>    loadedAnimations;  // 50
    ArrayHolder_be7170<Entry_be7170>    unk68;             // 68
    OwnedObject_be7170                  unk80;             // 80
    BSTArray_be7170<void*>              unk88;             // 88
};
static_assert(offsetof(AnimationFileManagerSingleton, lockA) == 0xC, "lockA offset");
static_assert(offsetof(AnimationFileManagerSingleton, lockB) == 0x14, "lockB offset");
static_assert(offsetof(AnimationFileManagerSingleton, currentAnimation) == 0x20, "currentAnimation offset");
static_assert(offsetof(AnimationFileManagerSingleton, queuedAnimations) == 0x38, "queuedAnimations offset");
static_assert(offsetof(AnimationFileManagerSingleton, loadedAnimations) == 0x50, "loadedAnimations offset");
static_assert(offsetof(AnimationFileManagerSingleton, unk68) == 0x68, "unk68 offset");
static_assert(offsetof(AnimationFileManagerSingleton, unk80) == 0x80, "unk80 offset");
static_assert(offsetof(AnimationFileManagerSingleton, unk88) == 0x88, "unk88 offset");
static_assert(sizeof(AnimationFileManagerSingleton) == 0xA0, "AnimationFileManagerSingleton size");
