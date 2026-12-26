// Source exposure: mixed (the image's run-time type information; the listing of the pinned image; what is labelled there in the included bscore/BSTScatterTableKernel_12b7770.h, bssystem/AutoRegisterFactory.h, leaves/StaticZeroTable.h, unmapped/support/FreeFunction_549640.h and unmapped/support/ScatterTable_7cfae0.h, among it community declarations and Fallout 4 (FO4) PDB names, of which no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; specialises the factory manager and registration templates of bssystem/AutoRegisterFactory.h; the manager's table is declared with the included table kernel
// 0x7c89f0 RegisterActorHandlers_7c89f0
// CI hash: 0x7c89f0 ?RegisterActorHandlers_7c89f0@@YAXXZ
// actionActivateDoneHandler, addRagdollHandler, allowRotationHandler, animatedCameraDeltaStartHandler, animatedCameraEndHandler, animatedCameraStartHandler, animationDrivenHandler, animationObjectDrawHandler, animationObjectLoadHandler, anticipateAttackHandler, arrowAttachHandler, arrowDetachHandler, arrowReleaseHandler, attackStopHandler, attackWinEndHandler, attackWinStartHandler, bedEnterHandler, bedFurnitureExitHandler, bowDrawnHandler, bowReleaseHandler, bowZoomStartHandler, bowZoomStopHandler, cameraOverrideStartHandler, cameraOverrideStopHandler, cameraShakeHandler, chairEnterHandler, chairFurnitureExitHandler, deathEmoteHandler, deathStopHandler, decapitateHandler, disableCharacterBumperHandler, disableCharacterPitchHandler, enableCharacterBumperHandler, enableCharacterPitchHandler, endSummonAnimationHandler, exitCartBeginHandler, exitCartEndHandler, flightActionEndHandler, flightActionEntryEndHandler, flightActionGrabHandler, flightActionHandler, flightActionReleaseHandler, flightCrashLandStartHandler, flightCruisingHandler, flightHoveringHandler, flightLandEndHandler, flightLandHandler, flightLandingHandler, flightPerchingHandler, flightTakeOffHandler, getUpEndHandler, getUpStartHandler, headTrackingOffHandler, headTrackingOnHandler, hitFrameHandler, idleDialogueEnterHandler, idleDialogueExitHandler, interruptCastHandler, jumpAnimEventHandler, killActorHandler, killMoveEndHandler, killMoveStartHandler, leftHandSpellCastHandler, leftHandSpellFireHandler, mTStateHandler, motionDrivenHandler, mountDismountEndHandler, nPCAttachHandler, nPCDetachHandler, pairedStopHandler, pickNewIdleHandler, pitchOverrideEndHandler, pitchOverrideStartHandler, playerBedEnterHandler, playerChairEnterHandler, playerFurnitureExitHandler, ragdollStartHandler, recoilStopHandler, removeRagdollHandler, rightHandSpellCastHandler, rightHandSpellFireHandler, rightHandWeaponDrawHandler, rightHandWeaponSheatheHandler, staggeredStopHandler, stopMountCameraHandler, vampireFeedEndHandler, voiceSpellCastHandler, voiceSpellFireHandler, weaponBeginDrawRightHandler, weaponBeginSheatheRightHandler, weaponLeftSwingHandler, weaponRightSwingHandler, zeroPitchHandler: GUESS(low)
// Adapted bodies: none.
#include "FreeFunction_7c89f0.h"

// Registers the makers of all handlers of the actors' animation events, once. Each handler class is the one the run-time
// type information of its maker names. In the image the texts registered for StopMountCameraHandler and RagdollStartHandler
// are not the names of their classes.
void RegisterActorHandlers_7c89f0()
{
    static AutoRegisterCreator<WeaponRightSwingHandler, ActorHandlerManager_7c89f0> weaponRightSwingHandler(kText_193a9f8);
    static AutoRegisterCreator<WeaponLeftSwingHandler, ActorHandlerManager_7c89f0> weaponLeftSwingHandler(kText_193aa10);
    static AutoRegisterCreator<AttackWinStartHandler, ActorHandlerManager_7c89f0> attackWinStartHandler(kText_193aa28);
    static AutoRegisterCreator<AttackWinEndHandler, ActorHandlerManager_7c89f0> attackWinEndHandler(kText_193aa40);
    static AutoRegisterCreator<AttackStopHandler, ActorHandlerManager_7c89f0> attackStopHandler(kText_193aa58);
    static AutoRegisterCreator<RecoilStopHandler, ActorHandlerManager_7c89f0> recoilStopHandler(kText_193aa70);
    static AutoRegisterCreator<LeftHandSpellFireHandler, ActorHandlerManager_7c89f0> leftHandSpellFireHandler(kText_193aa88);
    static AutoRegisterCreator<RightHandSpellFireHandler, ActorHandlerManager_7c89f0> rightHandSpellFireHandler(kText_193aaa8);
    static AutoRegisterCreator<VoiceSpellFireHandler, ActorHandlerManager_7c89f0> voiceSpellFireHandler(kText_193aac8);
    static AutoRegisterCreator<LeftHandSpellCastHandler, ActorHandlerManager_7c89f0> leftHandSpellCastHandler(kText_193aae0);
    static AutoRegisterCreator<RightHandSpellCastHandler, ActorHandlerManager_7c89f0> rightHandSpellCastHandler(kText_193ab00);
    static AutoRegisterCreator<VoiceSpellCastHandler, ActorHandlerManager_7c89f0> voiceSpellCastHandler(kText_193ab20);
    static AutoRegisterCreator<WeaponBeginDrawRightHandler, ActorHandlerManager_7c89f0> weaponBeginDrawRightHandler(kText_193ab38);
    static AutoRegisterCreator<WeaponBeginSheatheRightHandler, ActorHandlerManager_7c89f0> weaponBeginSheatheRightHandler(kText_193ab58);
    static AutoRegisterCreator<CameraOverrideStartHandler, ActorHandlerManager_7c89f0> cameraOverrideStartHandler(kText_193ab78);
    static AutoRegisterCreator<CameraOverrideStopHandler, ActorHandlerManager_7c89f0> cameraOverrideStopHandler(kText_193ab98);
    static AutoRegisterCreator<RightHandWeaponDrawHandler, ActorHandlerManager_7c89f0> rightHandWeaponDrawHandler(kText_193abb8);
    static AutoRegisterCreator<RightHandWeaponSheatheHandler, ActorHandlerManager_7c89f0> rightHandWeaponSheatheHandler(kText_193abd8);
    static AutoRegisterCreator<HitFrameHandler, ActorHandlerManager_7c89f0> hitFrameHandler(kText_193abf8);
    static AutoRegisterCreator<AnticipateAttackHandler, ActorHandlerManager_7c89f0> anticipateAttackHandler(kText_193ac08);
    static AutoRegisterCreator<StaggeredStopHandler, ActorHandlerManager_7c89f0> staggeredStopHandler(kText_193ac20);
    static AutoRegisterCreator<ChairEnterHandler, ActorHandlerManager_7c89f0> chairEnterHandler(kText_193ac38);
    static AutoRegisterCreator<BedEnterHandler, ActorHandlerManager_7c89f0> bedEnterHandler(kText_193ac50);
    static AutoRegisterCreator<ChairFurnitureExitHandler, ActorHandlerManager_7c89f0> chairFurnitureExitHandler(kText_193ac60);
    static AutoRegisterCreator<BedFurnitureExitHandler, ActorHandlerManager_7c89f0> bedFurnitureExitHandler(kText_193ac80);
    static AutoRegisterCreator<PlayerChairEnterHandler, ActorHandlerManager_7c89f0> playerChairEnterHandler(kText_193ac98);
    static AutoRegisterCreator<PlayerBedEnterHandler, ActorHandlerManager_7c89f0> playerBedEnterHandler(kText_193acb0);
    static AutoRegisterCreator<PlayerFurnitureExitHandler, ActorHandlerManager_7c89f0> playerFurnitureExitHandler(kText_193acc8);
    static AutoRegisterCreator<KillActorHandler, ActorHandlerManager_7c89f0> killActorHandler(kText_193ace8);
    static AutoRegisterCreator<DecapitateHandler, ActorHandlerManager_7c89f0> decapitateHandler(kText_193ad00);
    static AutoRegisterCreator<FlightTakeOffHandler, ActorHandlerManager_7c89f0> flightTakeOffHandler(kText_193ad18);
    static AutoRegisterCreator<FlightCruisingHandler, ActorHandlerManager_7c89f0> flightCruisingHandler(kText_193ad30);
    static AutoRegisterCreator<FlightHoveringHandler, ActorHandlerManager_7c89f0> flightHoveringHandler(kText_193ad48);
    static AutoRegisterCreator<FlightLandingHandler, ActorHandlerManager_7c89f0> flightLandingHandler(kText_193ad60);
    static AutoRegisterCreator<FlightPerchingHandler, ActorHandlerManager_7c89f0> flightPerchingHandler(kText_193ad78);
    static AutoRegisterCreator<FlightLandHandler, ActorHandlerManager_7c89f0> flightLandHandler(kText_193ad90);
    static AutoRegisterCreator<FlightLandEndHandler, ActorHandlerManager_7c89f0> flightLandEndHandler(kText_193ada8);
    static AutoRegisterCreator<FlightActionHandler, ActorHandlerManager_7c89f0> flightActionHandler(kText_193adc0);
    static AutoRegisterCreator<FlightActionEntryEndHandler, ActorHandlerManager_7c89f0> flightActionEntryEndHandler(kText_193add8);
    static AutoRegisterCreator<FlightActionEndHandler, ActorHandlerManager_7c89f0> flightActionEndHandler(kText_193adf8);
    static AutoRegisterCreator<FlightActionGrabHandler, ActorHandlerManager_7c89f0> flightActionGrabHandler(kText_193ae10);
    static AutoRegisterCreator<FlightActionReleaseHandler, ActorHandlerManager_7c89f0> flightActionReleaseHandler(kText_193ae28);
    static AutoRegisterCreator<FlightCrashLandStartHandler, ActorHandlerManager_7c89f0> flightCrashLandStartHandler(kText_193ae48);
    static AutoRegisterCreator<HeadTrackingOnHandler, ActorHandlerManager_7c89f0> headTrackingOnHandler(kText_193ae68);
    static AutoRegisterCreator<HeadTrackingOffHandler, ActorHandlerManager_7c89f0> headTrackingOffHandler(kText_193ae80);
    static AutoRegisterCreator<BowDrawnHandler, ActorHandlerManager_7c89f0> bowDrawnHandler(kText_193ae98);
    static AutoRegisterCreator<BowReleaseHandler, ActorHandlerManager_7c89f0> bowReleaseHandler(kText_193aea8);
    static AutoRegisterCreator<ArrowAttachHandler, ActorHandlerManager_7c89f0> arrowAttachHandler(kText_193aec0);
    static AutoRegisterCreator<ArrowDetachHandler, ActorHandlerManager_7c89f0> arrowDetachHandler(kText_193aed8);
    static AutoRegisterCreator<ArrowReleaseHandler, ActorHandlerManager_7c89f0> arrowReleaseHandler(kText_193aef0);
    static AutoRegisterCreator<BowZoomStartHandler, ActorHandlerManager_7c89f0> bowZoomStartHandler(kText_193af08);
    static AutoRegisterCreator<BowZoomStopHandler, ActorHandlerManager_7c89f0> bowZoomStopHandler(kText_193af20);
    static AutoRegisterCreator<InterruptCastHandler, ActorHandlerManager_7c89f0> interruptCastHandler(kText_193af38);
    static AutoRegisterCreator<EndSummonAnimationHandler, ActorHandlerManager_7c89f0> endSummonAnimationHandler(kText_193af50);
    static AutoRegisterCreator<PickNewIdleHandler, ActorHandlerManager_7c89f0> pickNewIdleHandler(kText_193af70);
    static AutoRegisterCreator<DeathStopHandler, ActorHandlerManager_7c89f0> deathStopHandler(kText_193af88);
    static AutoRegisterCreator<ActionActivateDoneHandler, ActorHandlerManager_7c89f0> actionActivateDoneHandler(kText_193afa0);
    static AutoRegisterCreator<StopMountCameraHandler, ActorHandlerManager_7c89f0> stopMountCameraHandler(kText_193afc0);
    static AutoRegisterCreator<KillMoveStartHandler, ActorHandlerManager_7c89f0> killMoveStartHandler(kText_193afd8);
    static AutoRegisterCreator<KillMoveEndHandler, ActorHandlerManager_7c89f0> killMoveEndHandler(kText_193aff0);
    static AutoRegisterCreator<PairedStopHandler, ActorHandlerManager_7c89f0> pairedStopHandler(kText_193b008);
    static AutoRegisterCreator<CameraShakeHandler, ActorHandlerManager_7c89f0> cameraShakeHandler(kText_193b020);
    static AutoRegisterCreator<DeathEmoteHandler, ActorHandlerManager_7c89f0> deathEmoteHandler(kText_193b038);
    static AutoRegisterCreator<MotionDrivenHandler, ActorHandlerManager_7c89f0> motionDrivenHandler(kText_193b050);
    static AutoRegisterCreator<AnimationDrivenHandler, ActorHandlerManager_7c89f0> animationDrivenHandler(kText_193b068);
    static AutoRegisterCreator<AllowRotationHandler, ActorHandlerManager_7c89f0> allowRotationHandler(kText_193b080);
    static AutoRegisterCreator<AddRagdollHandler, ActorHandlerManager_7c89f0> addRagdollHandler(kText_193b098);
    static AutoRegisterCreator<RemoveRagdollHandler, ActorHandlerManager_7c89f0> removeRagdollHandler(kText_193b0b0);
    static AutoRegisterCreator<RagdollStartHandler, ActorHandlerManager_7c89f0> ragdollStartHandler(kText_193b0c8);
    static AutoRegisterCreator<GetUpStartHandler, ActorHandlerManager_7c89f0> getUpStartHandler(kText_193b0f0);
    static AutoRegisterCreator<GetUpEndHandler, ActorHandlerManager_7c89f0> getUpEndHandler(kText_193b108);
    static AutoRegisterCreator<MountDismountEndHandler, ActorHandlerManager_7c89f0> mountDismountEndHandler(kText_193b118);
    static AutoRegisterCreator<ExitCartBeginHandler, ActorHandlerManager_7c89f0> exitCartBeginHandler(kText_193b130);
    static AutoRegisterCreator<ExitCartEndHandler, ActorHandlerManager_7c89f0> exitCartEndHandler(kText_193b148);
    static AutoRegisterCreator<EnableCharacterBumperHandler, ActorHandlerManager_7c89f0> enableCharacterBumperHandler(kText_193b160);
    static AutoRegisterCreator<DisableCharacterBumperHandler, ActorHandlerManager_7c89f0> disableCharacterBumperHandler(kText_193b180);
    static AutoRegisterCreator<AnimationObjectLoadHandler, ActorHandlerManager_7c89f0> animationObjectLoadHandler(kText_193b1a0);
    static AutoRegisterCreator<AnimationObjectDrawHandler, ActorHandlerManager_7c89f0> animationObjectDrawHandler(kText_193b1c0);
    static AutoRegisterCreator<EnableCharacterPitchHandler, ActorHandlerManager_7c89f0> enableCharacterPitchHandler(kText_193b1e0);
    static AutoRegisterCreator<DisableCharacterPitchHandler, ActorHandlerManager_7c89f0> disableCharacterPitchHandler(kText_193b200);
    static AutoRegisterCreator<JumpAnimEventHandler, ActorHandlerManager_7c89f0> jumpAnimEventHandler(kText_193b220);
    static AutoRegisterCreator<IdleDialogueEnterHandler, ActorHandlerManager_7c89f0> idleDialogueEnterHandler(kText_193b238);
    static AutoRegisterCreator<IdleDialogueExitHandler, ActorHandlerManager_7c89f0> idleDialogueExitHandler(kText_193b258);
    static AutoRegisterCreator<AnimatedCameraStartHandler, ActorHandlerManager_7c89f0> animatedCameraStartHandler(kText_193b270);
    static AutoRegisterCreator<AnimatedCameraDeltaStartHandler, ActorHandlerManager_7c89f0> animatedCameraDeltaStartHandler(kText_193b290);
    static AutoRegisterCreator<AnimatedCameraEndHandler, ActorHandlerManager_7c89f0> animatedCameraEndHandler(kText_193b2b0);
    static AutoRegisterCreator<NPCAttachHandler, ActorHandlerManager_7c89f0> nPCAttachHandler(kText_193b2d0);
    static AutoRegisterCreator<NPCDetachHandler, ActorHandlerManager_7c89f0> nPCDetachHandler(kText_193b2e8);
    static AutoRegisterCreator<PitchOverrideStartHandler, ActorHandlerManager_7c89f0> pitchOverrideStartHandler(kText_193b300);
    static AutoRegisterCreator<PitchOverrideEndHandler, ActorHandlerManager_7c89f0> pitchOverrideEndHandler(kText_193b320);
    static AutoRegisterCreator<MTStateHandler, ActorHandlerManager_7c89f0> mTStateHandler(kText_193b338);
    static AutoRegisterCreator<ZeroPitchHandler, ActorHandlerManager_7c89f0> zeroPitchHandler(kText_193b348);
    static AutoRegisterCreator<VampireFeedEndHandler, ActorHandlerManager_7c89f0> vampireFeedEndHandler(kText_193b360);
}
