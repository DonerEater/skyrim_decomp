// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141012550.cpp declares CombatAimController::aimLocation, CombatAimController::ownerID, CombatAimController::priority, CombatAimController::targetHandle, CombatCoverLocation::attackLocation, CombatCoverLocation::coverLocation, CombatPath::Stop (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp declares CombatBehaviorContextCloseMovement::aimController, CombatBehaviorContextCloseMovement::targetLocation, CombatPath::AddAvoidNode (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141118280.cpp declares CombatBehaviorContextFlankingMovement::targetLocation, CombatTrackTargetAimController::maxDistance, CombatTrackTargetAimController::trackLastSeen (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410d0000_d_o2.cpp declares CombatBehaviorEquipContext::equipped, CombatBehaviorEquipContext::item, CombatBehaviorEquipContext::slot (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411b0000_f_f5_mbstarray-nipoint3copy-nipoint3ops-nirefobjectctor.cpp declares CombatBehaviorContextCover::coverLocation, CombatPath::GetPathingRequest, Pathing::MakePathingLocation (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_4_f2_mbsscraparray-bstarray.cpp declares CombatBehaviorContextMelee::reach (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410e0000_1_f5_mbsuntypedpointerhandle-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:229 resembles CombatAimController::operator new (operatornew in the origin check) (found by a similarity scan after drafting; other parts of that file were read, this one was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_1_f4_mnipoint3copy.cpp:190 resembles CombatAimController::GetAttacker (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// ActorEquipManager::GetSingleton, ActorEquipManager::EquipObject, ActorEquipManager::EquipSpell, DIALOGUE_TYPE::kCombat, DIALOGUE_DATA::Subtype, DIALOGUE_DATA::Subtype::kAttack, DIALOGUE_DATA::Subtype::kPowerAttack, DIALOGUE_DATA::Subtype::kBash: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DIALOGUE_DATA, CombatManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members used here are declared
// CombatBehaviorController::combatController, CombatBehaviorAccessors::Fail, BSPathingLocation::HasNavMeshData, BSPathingLocation::location, BSPathingLocation::triangle, Pathing::BuildFollowPath, CombatPath::STATE, CombatPath::actorHandle, CombatPath::state, CombatPath::lastState, CombatPath::speed, CombatPath::pathRetryTimer, CombatPath::timer, CombatPath::speedController, GetRandomNumber, ActorEquipManager::EquipShout, DIALOGUE_TYPE, CombatBehavior::CheckTargetChanged, CombatAimController::magicCaster, CombatAimController::combatController, CombatAimController::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorController, CombatBehaviorAccessors, BSPathingAvoidNode, CombatAnimation, CombatBehavior: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the members used here are declared
// BSPathingLocation, BSPathingLocation::BSPathingLocation, BSPathingLocation::~BSPathingLocation, BSPathingLocation::operator=, Pathing, CombatPathingRequest, CombatPath, CombatBehaviorEquipContext, CombatBehaviorContextMelee, CombatTargetLocation, CombatBehaviorContextCloseMovement, CombatBehaviorContextBlock, CombatAimController, CombatAimController::CombatAimController, CombatAimController::operator new, CombatCoverLocation, CombatBehaviorContextCover, CombatBehaviorContextFlankingMovement: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// CombatAimController::Unk05 to CombatAimController::Unk07: GUESS(low); virtual functions of the table that nothing here calls by name
// CombatBehaviorController::unk00, CurrentInventory, FailCurrentBehavior, BSPathingLocation::Function11b7580, BSPathingLocation::IsReachable, BSPathingLocation::unk10, g_pathing31df208, CombatPathingRequest::unk000, CombatPathingRequest::flags, CombatPath::STATE::kFirstRunning, CombatPath::STATE::kLastRunning, CombatPath::STATE::kFailed, CombatPath::IsRunning, CombatPath::HasFailed, RandomFloat, g_combatManager, CombatBehaviorContextMelee::attackType, CombatAimController::Activate, CombatAimController::unk24, CombatAimController::unk40, CombatAimController::unk44, CombatTrackTargetAimController::CombatTrackTargetAimController, CombatCoverLocation::Function815060, CombatCoverLocation::NeedsPath, CombatCoverLocation::IsUnk0, CombatCoverLocation::kUnk0, CombatCoverLocation::kNeedsPath, CombatCoverLocation::unk10, CombatCoverLocation::direction, CombatCoverLocation::unk58, CombatCoverLocation::unk84, CombatCoverLocation::flags, CombatBehaviorContextCover::Function8a0d90, CombatBehaviorContextCover::Function8d3180: GUESS(low); the offsets, sizes, order and constants are from the listing
// g_actorEquipManager: GUESS(low) STANDIN
// Single_1ea850, StaticSingleton, StaticSingleton::Op1ea850: GUESS(low) STANDIN; as in the merged leaves/StaticSingleton.h
// CurrentController, Pathing::MakePathingLocation, CombatPath::GetPathingRequest, CombatPath::Update, CombatPath::Start, CombatPath::Stop, CombatPath::GetPathDestination, CombatPath::AddAvoidNode, CombatPath::CalculateSpeed, CombatPathUtilities::CreatePath, CombatPathUtilities::CreateStraightPath, CombatPathUtilities::CreateRotatePath, CombatPathUtilities::CreateFlyingAttackPath, CombatPathUtilities::CreateOrbitPath, CombatBehaviorEquipContext::slot, CombatBehaviorEquipContext::item, CombatBehaviorEquipContext::equipped, CombatBehaviorContextMelee::CheckAttackRange, CombatBehaviorContextMelee::StartAttack, CombatBehaviorContextMelee::reach, CombatTargetLocation::CheckAngle, CombatBehaviorContextCloseMovement::CheckOutOfRange, CombatBehaviorContextCloseMovement::CheckOutOfPosition, CombatBehaviorContextCloseMovement::CheckShouldStop, CombatBehaviorContextCloseMovement::aimController, CombatBehaviorContextCloseMovement::targetLocation, CombatBehaviorContextBlock::CheckStopBlocking, CombatAnimation::Execute, CombatTargetMapUtilities::ReserveCurrentLocation, CombatAimController::SetAim, CombatAimController::GetTarget, CombatAimController::GetAttacker, CombatAimController::aimLocation, CombatAimController::targetHandle, CombatAimController::priority, CombatAimController::ownerID, CombatTrackTargetAimController::maxDistance, CombatTrackTargetAimController::trackLastSeen, CombatCoverLocation::coverLocation, CombatCoverLocation::attackLocation, CombatBehaviorContextCover::coverLocation, CombatBehaviorContextFlankingMovement::CheckShouldStalk, CombatBehaviorContextFlankingMovement::CheckShouldStop, CombatBehaviorContextFlankingMovement::targetLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members are spelled there with a type prefix (spPath, fReach)
// CombatPathUtilities, CombatTargetMapUtilities: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only the members used here are declared
// CombatManager::StartDialogue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there a member of CombatDialogueManager
#pragma once

#include "CombatBehaviorThread.h"
#include "CombatInventory.h"
#include "../../../bscore/MemoryManager.h"

// What the behaviors of the combat AI share: the running thread's combat controller, paths and equipping.

class CombatBehaviorController
{
public:
    void*             unk00[4];          // 00
    CombatController* combatController;  // 20
};
static_assert(offsetof(CombatBehaviorController, combatController) == 0x20, "CombatBehaviorController::combatController offset");

// The combat controller of the running behavior.
inline CombatController* CurrentController()
{
    const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    return thread->controller->combatController;
}

// The inventory of the running behavior's fight.
inline CombatInventory* CurrentInventory()
{
    return CurrentController()->inventory;
}

// Ends the running behavior without success.
inline void FailCurrentBehavior()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    thread->SetFailed(true);
    thread->Ascend();
}

class CombatBehaviorAccessors
{
public:
    static void Fail();  // callee at 0x8728f0
};

// A place that paths can start from or lead to.
class BSPathingLocation
{
public:
    BSPathingLocation();                                            // callee at 0x11b65c0
    BSPathingLocation(const BSPathingLocation& a_rhs);
    ~BSPathingLocation();                                           // callee at 0x11b6ab0
    bool Function11b7580() const;                                   // callee at 0x11b7580
    bool IsReachable() const;                                   // callee at 0x11b70b0
    bool HasNavMeshData() const;                                    // callee at 0x11b7080
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

    NiPoint3      location;  // 00
    void*         unk10[3];  // 10
    std::uint16_t triangle;  // 28
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Finds places on the ground that paths can use.
class Pathing
{
public:
    BSPathingLocation BuildFollowPath(Actor* a_actor);                     // callee at 0x4d71a0
    BSPathingLocation MakePathingLocation(const BGSWorldLocation& a_location);  // callee at 0x4d7630
};
extern Pathing* g_pathing31df208;  // data at 0x31df208

class BSPathingAvoidNode;

class CombatPathingRequest
{
public:
    std::uint32_t unk000[65];  // 000
    std::uint32_t flags;       // 104
};
static_assert(offsetof(CombatPathingRequest, flags) == 0x104, "CombatPathingRequest::flags offset");

// A way through the world that a fighting actor follows.
class CombatPath : public CombatObject
{
public:
    enum class STATE : std::uint32_t
    {
        kFirstRunning = 1,
        kLastRunning = 3,
        kFailed = 5
    };

    virtual CombatPathingRequest* GetPathingRequest();  // 05

    void Update();  // callee at 0x8d8da0
    void Start();   // callee at 0x8d9000
    void Stop();    // callee at 0x8d91d0
    bool GetPathDestination(BSPathingLocation& a_location) const;  // callee at 0x8d9290
    void AddAvoidNode(const BSPathingAvoidNode& a_node);           // callee at 0x8d9320
    // How fast the actor moves with a speed and a direction of the path system.
    static float CalculateSpeed(Actor* a_actor, std::uint32_t a_speed, std::uint32_t a_direction);  // callee at 0x8d9bb0

    // The path is still being planned or followed.
    bool IsRunning() const { return state >= static_cast<std::uint32_t>(STATE::kFirstRunning) && state <= static_cast<std::uint32_t>(STATE::kLastRunning); }
    bool HasFailed() const { return state == static_cast<std::uint32_t>(STATE::kFailed); }

    ActorHandle   actorHandle;     // 10
    std::uint32_t state;           // 14
    std::uint32_t lastState;       // 18
    std::uint32_t speed;           // 1C
    AITimer       pathRetryTimer;  // 20
    AITimer       timer;           // 28
    void*         speedController;  // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// The game's random number generator.
class Single_1ea850;
class StaticSingleton
{
public:
    static Single_1ea850* Op1ea850();  // callee at 0x1ea850
};
std::uint32_t GetRandomNumber(Single_1ea850* a_generator, std::uint32_t a_limit);  // callee at 0xce44e0

// A random number between two bounds.
inline float RandomFloat(float a_minimum, float a_maximum)
{
    constexpr float kStep = 2.3283064365386963e-10f;
    Single_1ea850* const generator = StaticSingleton::Op1ea850();
    const std::uint32_t  value = GetRandomNumber(generator, 0xFFFFFFFF);
    return static_cast<float>(value) * (a_maximum - a_minimum) * kStep + a_minimum;
}

// Makes paths to actors and places.
class CombatPathUtilities
{
public:
    static CombatPath* CreatePath(Actor* a_actor, TESObjectREFR* a_target, float a_distance, std::uint32_t a_flags);   // callee at 0x8ecc80
    static CombatPath* CreatePath(Actor* a_actor, const BGSWorldLocation& a_location, float a_distance, std::uint32_t a_flags);  // callee at 0x8ecad0
    static CombatPath* CreateStraightPath(Actor* a_actor, const NiPoint3& a_location, float a_distance, std::uint32_t a_flags);  // callee at 0x8ed500
    static CombatPath* CreateRotatePath(Actor* a_actor, const BGSWorldLocation& a_location, std::uint32_t a_flags);  // callee at 0x8ed620
    static CombatPath* CreatePath(Actor* a_actor, const NiPoint3& a_location, float a_distance, std::uint32_t a_flags);  // callee at 0x8eca50
    static CombatPath* CreateFlyingAttackPath(Actor* a_actor, Actor* a_target, std::uint32_t a_flags);  // callee at 0x8edcc0
    static CombatPath* CreateOrbitPath(Actor* a_actor, const BGSWorldLocation& a_location, float a_radius, std::uint32_t a_flags);  // callee at 0x8ed770
};

class ActorEquipManager;
extern ActorEquipManager* g_actorEquipManager;  // data at 0x31a42f8

class ActorEquipManager
{
public:
    static ActorEquipManager* GetSingleton() { return g_actorEquipManager; }

    void EquipObject(Actor* a_actor, TESForm* a_object, void* a_extraData, std::uint32_t a_count, const BGSEquipSlot* a_slot, bool a_queueEquip,
        bool a_forceEquip, bool a_playSounds, bool a_applyNow);  // callee at 0x6dc310
    void EquipSpell(Actor* a_actor, TESForm* a_spell, std::uint32_t a_source);  // callee at 0x6dc560
    void EquipShout(Actor* a_actor, TESForm* a_shout);                          // callee at 0x6dc5d0
};

enum class DIALOGUE_TYPE : std::uint32_t
{
    kCombat = 3
};

struct DIALOGUE_DATA
{
    enum class Subtype : std::uint32_t
    {
        kAttack = 26,
        kPowerAttack = 27,
        kBash = 28
    };
};

// Takes the lines that actors say while they fight.
class CombatManager
{
public:
    void StartDialogue(CombatController* a_controller, DIALOGUE_TYPE a_type, DIALOGUE_DATA::Subtype a_subtype, bool a_unk);  // callee at 0x816f90
};
extern CombatManager* g_combatManager;  // data at 0x32543f0

// The context of the behaviors that take up an item.
class CombatBehaviorEquipContext
{
public:
    std::uint32_t                  slot;        // 00
    NiPointer<CombatInventoryItem> item;        // 08
    bool                           equipped;  // 10
};
static_assert(sizeof(CombatBehaviorEquipContext) == 0x18, "CombatBehaviorEquipContext size");

// The context of the behaviors that fight hand to hand.
class CombatBehaviorContextMelee
{
public:
    bool CheckAttackRange() const;  // compared: 0x8b89a0
    bool StartAttack();          // callee at 0x8b7d60

    float         reach;       // 00
    std::uint32_t attackType;  // 04
};

// A place near the target to fight from, given by its direction.
class CombatTargetLocation : public CombatObject
{
public:
    // Whether a point lies in this direction from the target's place.
    bool CheckAngle(const NiPoint3& a_targetLocation, const NiPoint3& a_point, float a_angleMult) const;  // callee at 0x858be0
};

class CombatTrackTargetAimController;

// The context of the behaviors that keep close to the target.
class CombatBehaviorContextCloseMovement
{
public:
    bool CheckOutOfRange() const;            // compared: 0x882350
    bool CheckOutOfPosition() const;            // compared: 0x882580
    bool CheckShouldStop(float a_distance);  // compared: 0x882730

    NiPointer<CombatTrackTargetAimController> aimController;   // 00
    NiPointer<CombatTargetLocation>           targetLocation;  // 08
};

// The context of the behaviors that block.
class CombatBehaviorContextBlock
{
public:
    bool CheckStopBlocking() const;  // compared: 0x87f8f0
};

// Starts the animations of an attack or a block.
class CombatAnimation
{
public:
    static bool Execute(Actor* a_actor, std::uint32_t a_animation);                       // callee at 0x80e4c0
    static bool Execute(Actor* a_attacker, Actor* a_target, std::uint32_t a_animation);  // callee at 0x80e5d0
};

class CombatTargetMapUtilities
{
public:
    // Gives the actor the place at the target that it stands in now, when that place is free.
    static bool ReserveCurrentLocation(Actor* a_actor, Actor* a_target, NiPointer<CombatTargetLocation>& a_location);  // callee at 0x85ca40
};

// What all behaviors that move share.
class CombatBehavior
{
public:
    bool CheckTargetChanged();  // callee at 0x86d700
};

// Turns a fighting actor towards what it aims at.
class CombatAimController : public CombatObject
{
public:
    CombatAimController(CombatController* a_controller, std::uint32_t a_priority);  // callee at 0x809ee0
    virtual void Unk05();     // 05
    virtual void Unk06();     // 06
    virtual void Unk07();     // 07
    virtual void Activate();  // 08

    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void SetAim(const NiPoint3& a_point);                  // callee at 0x80a250

    CombatActorRef GetTarget() const
    {
        return targetHandle ? CombatActorRef{ targetHandle, nullptr } : combatController ? combatController->GetTarget() : CombatActorRef();
    }

    // The actor that aims; nobody without a combat controller.
    CombatActorRef GetAttacker() const { return combatController ? combatController->GetAttacker() : CombatActorRef(); }

    ActorMagicCaster* magicCaster;       // 10
    NiPoint3          aimLocation;       // 18
    float             unk24;             // 24
    CombatController* combatController;  // 28
    ActorHandle       targetHandle;      // 30
    std::uint32_t     priority;          // 34
    std::uint32_t     ownerID;           // 38
    std::uint32_t     flags;             // 3C
    float             unk40;             // 40
    std::uint32_t     unk44;             // 44
};
static_assert(sizeof(CombatAimController) == 0x48, "CombatAimController size");

// Aims at the target while it is near.
class CombatTrackTargetAimController : public CombatAimController
{
public:
    CombatTrackTargetAimController(CombatController* a_controller, std::uint32_t a_priority, float a_maxDistance, bool a_trackLastSeen);  // callee at 0x80ab90

    float maxDistance;    // 48
    bool  trackLastSeen;  // 4C
};
static_assert(sizeof(CombatTrackTargetAimController) == 0x50, "CombatTrackTargetAimController size");

// A place that the paths of a fight lead behind.
class CombatCoverLocation : public NiRefObject
{
public:
    bool Function815060(const NiPoint3& a_location);  // callee at 0x815060

    // Whether the actor has to walk to the place.
    bool NeedsPath() const { return (flags & kNeedsPath) != 0; }
    bool IsUnk0() const { return (flags & kUnk0) != 0; }

    static constexpr std::uint32_t kUnk0 = 1 << 0;
    static constexpr std::uint32_t kNeedsPath = 1 << 2;

    std::uint32_t unk10[15];       // 10
    NiPoint3      direction;      // 4C
    std::uint32_t unk58[5];       // 58
    NiPoint3      coverLocation;   // 6C
    NiPoint3      attackLocation;  // 78
    std::uint32_t unk84[4];       // 84
    std::uint32_t flags;          // 94
};

// The context of the behaviors that fight from cover.
class CombatBehaviorContextCover
{
public:
    void Function8a0d90();        // compared: 0x8a0d90
    bool Function8d3180() const;  // compared: 0x8d3180

    NiPointer<CombatCoverLocation> coverLocation;  // 00
};

// The context of the behaviors that go around the target.
class CombatBehaviorContextFlankingMovement
{
public:
    bool CheckShouldStalk() const;            // compared: 0x896ce0
    bool CheckShouldStop(float a_distance);  // compared: 0x896e80

    NiPointer<CombatTargetLocation> targetLocation;  // 00
};
