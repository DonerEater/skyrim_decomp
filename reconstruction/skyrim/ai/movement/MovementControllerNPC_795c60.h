// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSSpinLock.h, bscore/BSSpinLockGuard_199fa0.h, bscore/BSTSmartPointer.h, bscore/BSTArray_ce0a20.h, bscore/MemoryManager.h; sibling point declarations via gamebryo/nimain/NiPoint3_f23b90.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// unk150, movementMessages, unk170, unk188, unk1A0, unk1A8, unk1B0: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementControllerNPC_795c60, MovementRoot_795c60, MessageInterface_795c60, MotionDrivenInterface_795c60: GUESS(low) STANDIN
// SelectIdleInterface_795c60, DirectControlInterface_795c60, PlannerControlInterface_795c60, AnimationSetCallback_795c60: GUESS(low) STANDIN
// MovementMessage_795c60, PlayIdleMessage_795c60, IdleName_795c60, IdleData_795c60, IdleTarget_795c60: GUESS(low) STANDIN
// MessageData_795c60, QueuedMessage_795c60, data, position, stamp, MovementQuery_795c60, AnimationFiles_795c60: GUESS(low) STANDIN
// PlayIdle, StopIdle, QueryInterface, Slot01, Slot02, Function798c30, Functionbe7920, QClassType_121a9c0: GUESS(low)
// Helper_6bd610, Helper_799de0, g_unk_3350a38, g_animationFiles_31e0b30, unk08, unk1B8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTSmartPointer.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

struct IdleName_795c60;
struct IdleData_795c60;
struct IdleTarget_795c60;
struct MovementTypeKey_795c60;

// A reference-counted movement message.
class MovementMessage_795c60 : public CountedObject
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};

// The message that asks the controller to play an idle; its body is out of line.
class PlayIdleMessage_795c60 : public MovementMessage_795c60
{
public:
    PlayIdleMessage_795c60(const IdleName_795c60& a_name, const IdleData_795c60& a_idle, const IdleTarget_795c60& a_target);  // 0x121a870

    static std::uint32_t QClassType_121a9c0();

    std::uint8_t unk10[0x98];  // 10
};
static_assert(sizeof(PlayIdleMessage_795c60) == 0xA8, "PlayIdleMessage_795c60 size");

// What the message queue keeps of one message.
struct MessageData_795c60
{
    std::uint8_t unk00[0x30];  // 00
};

// One queued message with the position it was sent from. guess: the stamp is the queue length when it was sent.
struct QueuedMessage_795c60
{
    MessageData_795c60     data;      // 00
    NiPoint3               position;  // 30
    std::uint32_t          stamp;     // 3C
};
static_assert(sizeof(QueuedMessage_795c60) == 0x40, "QueuedMessage_795c60 size");

// An interface a controller hands out for a type key.
class MovementQuery_795c60
{
public:
    virtual ~MovementQuery_795c60();  // 00
    virtual void Slot01();            // 01
    virtual void Slot02();            // 02
};

// The loader of animation files.
class AnimationFiles_795c60
{
public:
    void Functionbe7920(void* a_request);
};

// The first base of the controller.
class MovementRoot_795c60
{
public:
    virtual ~MovementRoot_795c60();                                                // 00
    virtual void                  Slot01();                                        // 01
    virtual void                  Slot02();                                        // 02
    virtual MovementQuery_795c60* QueryInterface(const MovementTypeKey_795c60* a_key);  // 03

    std::uint8_t unk08[0x118];  // 08
};
static_assert(sizeof(MovementRoot_795c60) == 0x120, "MovementRoot_795c60 size");

class MessageInterface_795c60
{
public:
    virtual ~MessageInterface_795c60();  // 00
};

class MotionDrivenInterface_795c60
{
public:
    virtual ~MotionDrivenInterface_795c60();  // 00
};

class SelectIdleInterface_795c60
{
public:
    virtual ~SelectIdleInterface_795c60();  // 00
    virtual void Slot01();                  // 01
    virtual void Slot02();                  // 02
    virtual void PlayIdle(const IdleName_795c60& a_name, const IdleData_795c60& a_idle, const IdleTarget_795c60& a_target) = 0;  // 03
    virtual void StopIdle() = 0;            // 04
};

class DirectControlInterface_795c60
{
public:
    virtual ~DirectControlInterface_795c60();  // 00
};

class PlannerControlInterface_795c60
{
public:
    virtual ~PlannerControlInterface_795c60();  // 00
};

class AnimationSetCallback_795c60
{
public:
    virtual ~AnimationSetCallback_795c60();  // 00
};

// The movement controller of a non-player actor, as far as these functions use it.
class MovementControllerNPC_795c60 :
    public MovementRoot_795c60,
    public MessageInterface_795c60,
    public MotionDrivenInterface_795c60,
    public SelectIdleInterface_795c60,
    public DirectControlInterface_795c60,
    public PlannerControlInterface_795c60,
    public AnimationSetCallback_795c60
{
public:
    void PlayIdle(const IdleName_795c60& a_name, const IdleData_795c60& a_idle, const IdleTarget_795c60& a_target) override;  // compared: 0x795c60
    void StopIdle() override;  // compared: 0x795d90

    void Function798c30();

    BSSpinLock                                                       unk150;            // 150
    BSTArray<MovementMessage_795c60*, BSTArrayHeapAllocator>         movementMessages;  // 158
    BSTArray<QueuedMessage_795c60, BSTArrayHeapAllocator>            unk170;            // 170
    BSTArray<void*, BSTArrayHeapAllocator>                           unk188;            // 188
    BSSpinLock                                                       unk1A0;            // 1A0
    void*                                                            unk1A8;            // 1A8
    BSTSmartPointer<MovementMessage_795c60>                          unk1B0;            // 1B0
    std::uint8_t                                                     unk1B8[0x18];      // 1B8
};
static_assert(offsetof(MovementControllerNPC_795c60, unk150) == 0x150, "MovementControllerNPC_795c60::unk150 offset");
static_assert(offsetof(MovementControllerNPC_795c60, unk1B0) == 0x1B0, "MovementControllerNPC_795c60::unk1B0 offset");
static_assert(sizeof(MovementControllerNPC_795c60) == 0x1D0, "MovementControllerNPC_795c60 size");

void Helper_6bd610(BSTArray<void*, BSTArrayHeapAllocator>* a_array, bool a_flag);
void Helper_799de0(BSTArray<MovementMessage_795c60*, BSTArrayHeapAllocator>* a_messages, std::uint32_t a_type,
                   BSTArray<QueuedMessage_795c60, BSTArrayHeapAllocator>* a_queue);

extern const MovementTypeKey_795c60 g_unk_3350a38;
extern AnimationFiles_795c60*       g_animationFiles_31e0b30;
