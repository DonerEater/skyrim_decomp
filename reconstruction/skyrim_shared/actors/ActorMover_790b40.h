// Source exposure: mixed (the image's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMover, ActorMover::actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementControllerNPC, IMovementControllerRegisterInterface, IMovementInterface: EXE_RTTI; the counter's own base class is folded in
// RegisterInterface, GetInterface1, GetInterface2: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer, BSTSmartPointer::_ptr, MovementControllerNPC::AddReference, MovementControllerNPC::Release, MovementControllerNPC::references: from ActorMover_790a90.h, labelled there
// Actor::Function6a51b0: STANDIN GUESS(low); the name bsscript/ConsoleFunctions_37b150.h gives it
// Function790b40, MovementTarget790b40, MovementInterface790b40, Slot02, unk00, unk04, unk10, unk14, g_noPoint20ced88, g_maxFloat17ed6a8, g_unk3350900, a_name, a_interface, a_target, other: GUESS(low); guess: the target without a position clears what the movement interface holds
// NiPoint3, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413a0000_5_f4.cpp:44 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFixedString
{
public:
    const char* data;  // 00
};

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const NiPoint3      g_noPoint20ced88;   // 0x20ced88, every part the largest float
extern const float         g_maxFloat17ed6a8;  // 0x17ed6a8
extern const BSFixedString g_unk3350900;       // 0x3350900

struct MovementTarget790b40
{
    MovementTarget790b40() : unk00(0), unk04(g_noPoint20ced88), unk10(0.0f), unk14(g_maxFloat17ed6a8) {}

    std::uint32_t unk00;  // 00
    NiPoint3      unk04;  // 04
    float         unk10;  // 10
    float         unk14;  // 14
};
static_assert(sizeof(MovementTarget790b40) == 0x18, "MovementTarget790b40 size");

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

class MovementInterface790b40 : public IMovementInterface
{
public:
    virtual void Slot01();                                      // 01
    virtual void Slot02(const MovementTarget790b40& a_target);  // 02
};

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                                              // 00
    virtual bool RegisterInterface(const BSFixedString& a_name, IMovementInterface* a_interface);  // 01
    virtual IMovementInterface* GetInterface1(const BSFixedString& a_name);                       // 02
    virtual IMovementInterface* GetInterface2(const BSFixedString& a_name);                       // 03
};

class MovementControllerNPC : public IMovementControllerRegisterInterface
{
public:
    ~MovementControllerNPC() override;  // 00, declared only

    void AddReference() { _InterlockedIncrement(&references); }  // atomic: shared across threads

    long Release() { return _InterlockedDecrement(&references); }  // atomic: shared across threads

    long references;  // 08
};
static_assert(sizeof(MovementControllerNPC) == 0x10, "MovementControllerNPC part size");

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& other) : _ptr(other._ptr)
    {
        if (_ptr) {
            _ptr->AddReference();
        }
    }

    ~BSTSmartPointer()
    {
        if (_ptr && _ptr->Release() == 0) {
            delete _ptr;
        }
    }

    T*       operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

class Actor
{
public:
    const BSTSmartPointer<MovementControllerNPC>& Function6a51b0() const;  // compared callee: 0x6a51b0
};

class ActorMover
{
public:
    virtual ~ActorMover();  // 00

    void Function790b40();  // compared: 0x790b40

    Actor* actor;  // 08
};
static_assert(offsetof(ActorMover, actor) == 0x08, "ActorMover::actor offset");
