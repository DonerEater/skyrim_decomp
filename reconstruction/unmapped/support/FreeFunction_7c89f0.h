// Source exposure: mixed (the image's run-time type information; the listing of the pinned image; Fallout 4 (FO4) PDB names; what is labelled there in the included bscore/BSTScatterTableKernel_12b7770.h, bssystem/AutoRegisterFactory.h, leaves/StaticZeroTable.h, unmapped/support/FreeFunction_549640.h and unmapped/support/ScatterTable_7cfae0.h, among it community declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; specialises the factory manager and registration templates of bssystem/AutoRegisterFactory.h; the manager's table is declared with the included table kernel
// Adapted bodies: none.
// Actor, IHandlerFunctor, AutoRegisterCreator, BSTCreateFactoryManager, ActionActivateDoneHandler, AddRagdollHandler, AllowRotationHandler, AnimatedCameraDeltaStartHandler, AnimatedCameraEndHandler, AnimatedCameraStartHandler, AnimationDrivenHandler, AnimationObjectDrawHandler, AnimationObjectLoadHandler, AnticipateAttackHandler, ArrowAttachHandler, ArrowDetachHandler, ArrowReleaseHandler, AttackStopHandler, AttackWinEndHandler, AttackWinStartHandler, BedEnterHandler, BedFurnitureExitHandler, BowDrawnHandler, BowReleaseHandler, BowZoomStartHandler, BowZoomStopHandler, CameraOverrideStartHandler, CameraOverrideStopHandler, CameraShakeHandler, ChairEnterHandler, ChairFurnitureExitHandler, DeathEmoteHandler, DeathStopHandler, DecapitateHandler, DisableCharacterBumperHandler, DisableCharacterPitchHandler, EnableCharacterBumperHandler, EnableCharacterPitchHandler, EndSummonAnimationHandler, ExitCartBeginHandler, ExitCartEndHandler, FlightActionEndHandler, FlightActionEntryEndHandler, FlightActionGrabHandler, FlightActionHandler, FlightActionReleaseHandler, FlightCrashLandStartHandler, FlightCruisingHandler, FlightHoveringHandler, FlightLandEndHandler, FlightLandHandler, FlightLandingHandler, FlightPerchingHandler, FlightTakeOffHandler, GetUpEndHandler, GetUpStartHandler, HeadTrackingOffHandler, HeadTrackingOnHandler, HitFrameHandler, IdleDialogueEnterHandler, IdleDialogueExitHandler, InterruptCastHandler, JumpAnimEventHandler, KillActorHandler, KillMoveEndHandler, KillMoveStartHandler, LeftHandSpellCastHandler, LeftHandSpellFireHandler, MTStateHandler, MotionDrivenHandler, MountDismountEndHandler, NPCAttachHandler, NPCDetachHandler, PairedStopHandler, PickNewIdleHandler, PitchOverrideEndHandler, PitchOverrideStartHandler, PlayerBedEnterHandler, PlayerChairEnterHandler, PlayerFurnitureExitHandler, RagdollStartHandler, RecoilStopHandler, RemoveRagdollHandler, RightHandSpellCastHandler, RightHandSpellFireHandler, RightHandWeaponDrawHandler, RightHandWeaponSheatheHandler, StaggeredStopHandler, StopMountCameraHandler, VampireFeedEndHandler, VoiceSpellCastHandler, VoiceSpellFireHandler, WeaponBeginDrawRightHandler, WeaponBeginSheatheRightHandler, WeaponLeftSwingHandler, WeaponRightSwingHandler, ZeroPitchHandler: EXE_RTTI
// SetAtImpl_7cfae0: SYMBOLS(fo4-pdb) STANDIN
// AutoRegisterFactory, BSFixedStringCI, IBSTCreator, BSTDerivedCreator, BSTScatterTableKernel, BSTScatterTableTraits, BSTScatterTableDefaultKVStorage, BSTScatterTableDefaultHashPolicy, BSTScatterTableHeapAllocator, EntryType, uiSize, uiFree, uiLastFree, Sentinel_20b8ae8, NoOpPreviousValueFunctor_7cfae0: from the included headers, labelled there
// RegisterActorHandlers_7c89f0, ActorHandlerManager_7c89f0, BSTCreateFactoryManager::GetSingleton, BSTCreateFactoryManager::unk00, BSTCreateFactoryManager::table, ActorHandlerTable_7c89f0, pSentinel, entries, pTable, arKey, arValue, arPreviousValue, previous, a_name, creator, instance, Handler, Parameter, Parent, T, kText_193a9f8, kText_193aa10, kText_193aa28, kText_193aa40, kText_193aa58, kText_193aa70, kText_193aa88, kText_193aaa8, kText_193aac8, kText_193aae0, kText_193ab00, kText_193ab20, kText_193ab38, kText_193ab58, kText_193ab78, kText_193ab98, kText_193abb8, kText_193abd8, kText_193abf8, kText_193ac08, kText_193ac20, kText_193ac38, kText_193ac50, kText_193ac60, kText_193ac80, kText_193ac98, kText_193acb0, kText_193acc8, kText_193ace8, kText_193ad00, kText_193ad18, kText_193ad30, kText_193ad48, kText_193ad60, kText_193ad78, kText_193ad90, kText_193ada8, kText_193adc0, kText_193add8, kText_193adf8, kText_193ae10, kText_193ae28, kText_193ae48, kText_193ae68, kText_193ae80, kText_193ae98, kText_193aea8, kText_193aec0, kText_193aed8, kText_193aef0, kText_193af08, kText_193af20, kText_193af38, kText_193af50, kText_193af70, kText_193af88, kText_193afa0, kText_193afc0, kText_193afd8, kText_193aff0, kText_193b008, kText_193b020, kText_193b038, kText_193b050, kText_193b068, kText_193b080, kText_193b098, kText_193b0b0, kText_193b0c8, kText_193b0f0, kText_193b108, kText_193b118, kText_193b130, kText_193b148, kText_193b160, kText_193b180, kText_193b1a0, kText_193b1c0, kText_193b1e0, kText_193b200, kText_193b220, kText_193b238, kText_193b258, kText_193b270, kText_193b290, kText_193b2b0, kText_193b2d0, kText_193b2e8, kText_193b300, kText_193b320, kText_193b338, kText_193b348, kText_193b360: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "../../bssystem/AutoRegisterFactory.h"
#include "../../leaves/StaticZeroTable.h"
#include "FreeFunction_549640.h"
#include "ScatterTable_7cfae0.h"

#include <cstddef>
#include <cstdint>

class Actor;
template <class Handler, class Parameter>
class IHandlerFunctor;

// Makers by handler name, with room for 256 entries in the object. The merged ScatterTable_7cfae0 declares the same
// callee, but its key is a private string type that cannot take a BSFixedStringCI.
class ActorHandlerTable_7c89f0 :
    public BSTScatterTableKernel<BSTScatterTableTraits<BSFixedStringCI, IBSTCreator<IHandlerFunctor<Actor, BSFixedStringCI>>*,
        BSTScatterTableDefaultKVStorage, BSTScatterTableDefaultHashPolicy<BSFixedStringCI>,
        BSTScatterTableHeapAllocator<IHandlerFunctor<Actor, BSFixedStringCI>>, 256>>
{
public:
    ~ActorHandlerTable_7c89f0();  // declared only; runs when the one manager is destroyed at the end of the program

    // guess from its name and arguments: stores a maker under a name
    bool SetAtImpl_7cfae0(const BSFixedStringCI& arKey, IBSTCreator<IHandlerFunctor<Actor, BSFixedStringCI>>* const& arValue, NoOpPreviousValueFunctor_7cfae0& arPreviousValue);

    EntryType* pSentinel;                           // 0010
    std::uint8_t entries[256 * sizeof(EntryType)];  // 0018, storage the entries are constructed in
    EntryType* pTable;                              // 1818
};
static_assert(offsetof(ActorHandlerTable_7c89f0, pTable) == 0x1818, "pTable offset");
static_assert(sizeof(ActorHandlerTable_7c89f0) == 0x1820, "table size");

// The makers of the actors' animation event handlers. AutoRegisterFactory.h names this manager without its storage.
template <>
class BSTCreateFactoryManager<BSFixedStringCI, IHandlerFunctor<Actor, BSFixedStringCI>, 256>
{
public:
    typedef IHandlerFunctor<Actor, BSFixedStringCI> InterfaceType;

    // The one manager, made on first use.
    static BSTCreateFactoryManager& GetSingleton()
    {
        static BSTCreateFactoryManager instance;
        return instance;
    }

    // Starts empty: no entries, and chains that end at the sentinel.
    BSTCreateFactoryManager() :
        table()
    {
        table.uiSize = 0;
        table.uiFree = 0;
        table.uiLastFree = 0;
        table.pSentinel = reinterpret_cast<ActorHandlerTable_7c89f0::EntryType*>(Sentinel_20b8ae8);
        table.pTable = nullptr;
    }

    std::uint64_t unk00;             // 0000
    ActorHandlerTable_7c89f0 table;  // 0008
};
typedef BSTCreateFactoryManager<BSFixedStringCI, IHandlerFunctor<Actor, BSFixedStringCI>, 256> ActorHandlerManager_7c89f0;
static_assert(offsetof(ActorHandlerManager_7c89f0, table) == 0x8, "table offset");
static_assert(sizeof(ActorHandlerManager_7c89f0) == 0x1828, "manager size");

// AutoRegisterFactory.h declares this template with a constructor that takes no name. The actor handlers are
// registered under a name that the caller gives.
template <class Parent>
class AutoRegisterFactory<Parent, ActorHandlerManager_7c89f0> : public Parent
{
public:
    // Adds the object to the manager under a_name.
    explicit AutoRegisterFactory(const BSFixedStringCI& a_name)
    {
        IBSTCreator<ActorHandlerManager_7c89f0::InterfaceType>* const creator = this;
        NoOpPreviousValueFunctor_7cfae0 previous;
        ActorHandlerManager_7c89f0::GetSingleton().table.SetAtImpl_7cfae0(a_name, creator, previous);
    }
};

// Registers a maker of T for the actors under the given name.
template <class T>
class AutoRegisterCreator<T, ActorHandlerManager_7c89f0> :
    public AutoRegisterFactory<BSTDerivedCreator<T, ActorHandlerManager_7c89f0::InterfaceType>, ActorHandlerManager_7c89f0>
{
public:
    // Hands the name to the base, which does the registration.
    explicit AutoRegisterCreator(const BSFixedStringCI& a_name) :
        AutoRegisterFactory<BSTDerivedCreator<T, ActorHandlerManager_7c89f0::InterfaceType>, ActorHandlerManager_7c89f0>(a_name)
    {
    }
};

// The handlers, declared only: a registration names its product.
class ActionActivateDoneHandler;
class AddRagdollHandler;
class AllowRotationHandler;
class AnimatedCameraDeltaStartHandler;
class AnimatedCameraEndHandler;
class AnimatedCameraStartHandler;
class AnimationDrivenHandler;
class AnimationObjectDrawHandler;
class AnimationObjectLoadHandler;
class AnticipateAttackHandler;
class ArrowAttachHandler;
class ArrowDetachHandler;
class ArrowReleaseHandler;
class AttackStopHandler;
class AttackWinEndHandler;
class AttackWinStartHandler;
class BedEnterHandler;
class BedFurnitureExitHandler;
class BowDrawnHandler;
class BowReleaseHandler;
class BowZoomStartHandler;
class BowZoomStopHandler;
class CameraOverrideStartHandler;
class CameraOverrideStopHandler;
class CameraShakeHandler;
class ChairEnterHandler;
class ChairFurnitureExitHandler;
class DeathEmoteHandler;
class DeathStopHandler;
class DecapitateHandler;
class DisableCharacterBumperHandler;
class DisableCharacterPitchHandler;
class EnableCharacterBumperHandler;
class EnableCharacterPitchHandler;
class EndSummonAnimationHandler;
class ExitCartBeginHandler;
class ExitCartEndHandler;
class FlightActionEndHandler;
class FlightActionEntryEndHandler;
class FlightActionGrabHandler;
class FlightActionHandler;
class FlightActionReleaseHandler;
class FlightCrashLandStartHandler;
class FlightCruisingHandler;
class FlightHoveringHandler;
class FlightLandEndHandler;
class FlightLandHandler;
class FlightLandingHandler;
class FlightPerchingHandler;
class FlightTakeOffHandler;
class GetUpEndHandler;
class GetUpStartHandler;
class HeadTrackingOffHandler;
class HeadTrackingOnHandler;
class HitFrameHandler;
class IdleDialogueEnterHandler;
class IdleDialogueExitHandler;
class InterruptCastHandler;
class JumpAnimEventHandler;
class KillActorHandler;
class KillMoveEndHandler;
class KillMoveStartHandler;
class LeftHandSpellCastHandler;
class LeftHandSpellFireHandler;
class MTStateHandler;
class MotionDrivenHandler;
class MountDismountEndHandler;
class NPCAttachHandler;
class NPCDetachHandler;
class PairedStopHandler;
class PickNewIdleHandler;
class PitchOverrideEndHandler;
class PitchOverrideStartHandler;
class PlayerBedEnterHandler;
class PlayerChairEnterHandler;
class PlayerFurnitureExitHandler;
class RagdollStartHandler;
class RecoilStopHandler;
class RemoveRagdollHandler;
class RightHandSpellCastHandler;
class RightHandSpellFireHandler;
class RightHandWeaponDrawHandler;
class RightHandWeaponSheatheHandler;
class StaggeredStopHandler;
class StopMountCameraHandler;
class VampireFeedEndHandler;
class VoiceSpellCastHandler;
class VoiceSpellFireHandler;
class WeaponBeginDrawRightHandler;
class WeaponBeginSheatheRightHandler;
class WeaponLeftSwingHandler;
class WeaponRightSwingHandler;
class ZeroPitchHandler;

// The names the handlers are registered under.
extern const char kText_193a9f8[];
extern const char kText_193aa10[];
extern const char kText_193aa28[];
extern const char kText_193aa40[];
extern const char kText_193aa58[];
extern const char kText_193aa70[];
extern const char kText_193aa88[];
extern const char kText_193aaa8[];
extern const char kText_193aac8[];
extern const char kText_193aae0[];
extern const char kText_193ab00[];
extern const char kText_193ab20[];
extern const char kText_193ab38[];
extern const char kText_193ab58[];
extern const char kText_193ab78[];
extern const char kText_193ab98[];
extern const char kText_193abb8[];
extern const char kText_193abd8[];
extern const char kText_193abf8[];
extern const char kText_193ac08[];
extern const char kText_193ac20[];
extern const char kText_193ac38[];
extern const char kText_193ac50[];
extern const char kText_193ac60[];
extern const char kText_193ac80[];
extern const char kText_193ac98[];
extern const char kText_193acb0[];
extern const char kText_193acc8[];
extern const char kText_193ace8[];
extern const char kText_193ad00[];
extern const char kText_193ad18[];
extern const char kText_193ad30[];
extern const char kText_193ad48[];
extern const char kText_193ad60[];
extern const char kText_193ad78[];
extern const char kText_193ad90[];
extern const char kText_193ada8[];
extern const char kText_193adc0[];
extern const char kText_193add8[];
extern const char kText_193adf8[];
extern const char kText_193ae10[];
extern const char kText_193ae28[];
extern const char kText_193ae48[];
extern const char kText_193ae68[];
extern const char kText_193ae80[];
extern const char kText_193ae98[];
extern const char kText_193aea8[];
extern const char kText_193aec0[];
extern const char kText_193aed8[];
extern const char kText_193aef0[];
extern const char kText_193af08[];
extern const char kText_193af20[];
extern const char kText_193af38[];
extern const char kText_193af50[];
extern const char kText_193af70[];
extern const char kText_193af88[];
extern const char kText_193afa0[];
extern const char kText_193afc0[];
extern const char kText_193afd8[];
extern const char kText_193aff0[];
extern const char kText_193b008[];
extern const char kText_193b020[];
extern const char kText_193b038[];
extern const char kText_193b050[];
extern const char kText_193b068[];
extern const char kText_193b080[];
extern const char kText_193b098[];
extern const char kText_193b0b0[];
extern const char kText_193b0c8[];
extern const char kText_193b0f0[];
extern const char kText_193b108[];
extern const char kText_193b118[];
extern const char kText_193b130[];
extern const char kText_193b148[];
extern const char kText_193b160[];
extern const char kText_193b180[];
extern const char kText_193b1a0[];
extern const char kText_193b1c0[];
extern const char kText_193b1e0[];
extern const char kText_193b200[];
extern const char kText_193b220[];
extern const char kText_193b238[];
extern const char kText_193b258[];
extern const char kText_193b270[];
extern const char kText_193b290[];
extern const char kText_193b2b0[];
extern const char kText_193b2d0[];
extern const char kText_193b2e8[];
extern const char kText_193b300[];
extern const char kText_193b320[];
extern const char kText_193b338[];
extern const char kText_193b348[];
extern const char kText_193b360[];

// Registers the makers of all handlers of the actors' animation events, once.
void RegisterActorHandlers_7c89f0();  // compared: 0x7c89f0
