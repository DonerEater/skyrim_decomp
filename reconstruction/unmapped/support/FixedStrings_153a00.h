// Source exposure: mixed (community declarations; CommonLibSSE-NG declarations; the pinned image listing; the image's run-time type information; through bscore/BSFixedString.h and unmapped/support/FreeFunction_549640.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the class, its member names and their order come from CharmedBaryon/CommonLibSSE-NG b93280e, include/RE/F/FixedStrings.h; the bodies are written from the pinned image listing.
// Adapted bodies: none.
// FixedStrings, FixedStrings::npcRoot, FixedStrings::npc, FixedStrings::npcHead, FixedStrings::npcPelvis_Pelv, FixedStrings::npcSpine, FixedStrings::npcSpine1, FixedStrings::npcSpine2, FixedStrings::npcLFoot, FixedStrings::npcRFoot, FixedStrings::npcLCalf, FixedStrings::npcRCalf, FixedStrings::specialIdle_Cast, FixedStrings::specialIdle_AreaEffect, FixedStrings::attachSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::soundMarker, FixedStrings::skinnedDecalNode, FixedStrings::decalNode, FixedStrings::modelSwapNode, FixedStrings::open, FixedStrings::close, FixedStrings::dvpg, FixedStrings::prn, FixedStrings::weapon, FixedStrings::weaponSword, FixedStrings::weaponDagger, FixedStrings::weaponAxe, FixedStrings::weaponMace, FixedStrings::shield, FixedStrings::weaponBack, FixedStrings::weaponBow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::quiver, FixedStrings::editorMarker, FixedStrings::editorMarker0, FixedStrings::editorMarker1, FixedStrings::editorMarker2, FixedStrings::arrowQuiver, FixedStrings::markerSource, FixedStrings::markerTarget, FixedStrings::attachLight, FixedStrings::skin, FixedStrings::faceGenEars, FixedStrings::unequip, FixedStrings::laserSight, FixedStrings::aimSight, FixedStrings::decal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::permanentDecal, FixedStrings::grabLeft, FixedStrings::grabRight, FixedStrings::arrow0, FixedStrings::arrowBone, FixedStrings::bsFaceGenNiNodeSkinned, FixedStrings::entryPoint, FixedStrings::npcLUpperArm, FixedStrings::npcLForearm, FixedStrings::npcRUpperArm, FixedStrings::npcLookNode, FixedStrings::npcTail1, FixedStrings::npcTailHub, FixedStrings::npcPelvis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::talking, FixedStrings::camera1st, FixedStrings::camera3rd, FixedStrings::headMeshForExport_FaceGenAndMorphs_0, FixedStrings::pinnedLimb, FixedStrings::backpack, FixedStrings::projectileNode, FixedStrings::blastRadiusNode, FixedStrings::torchFire, FixedStrings::lightOn, FixedStrings::npcCOM, FixedStrings::skinAttachment, FixedStrings::npcNeck, FixedStrings::nifRound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::scb, FixedStrings::upperBody, FixedStrings::lightOff, FixedStrings::npcHeadMagicNode, FixedStrings::npcLMagicNode, FixedStrings::npcRMagicNode, FixedStrings::magicLeft, FixedStrings::magicRight, FixedStrings::magicOther, FixedStrings::cameraControl, FixedStrings::npcRoot1, FixedStrings::saddleBone, FixedStrings::perchFireNode, FixedStrings::graphDeleting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::isBlocking, FixedStrings::isShouting, FixedStrings::isPlayer, FixedStrings::isnpc, FixedStrings::iIsPlayer, FixedStrings::fScale, FixedStrings::femaleOffset, FixedStrings::isFirstPerson, FixedStrings::i1stPerson, FixedStrings::fIsFirstPerson, FixedStrings::bHumanoidFootIKEnable, FixedStrings::iSyncIdleLocomotion, FixedStrings::iSyncTurnState, FixedStrings::isAttackReady: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::bVoiceReady, FixedStrings::bMLh_Ready, FixedStrings::bMRh_Ready, FixedStrings::bEquipOK, FixedStrings::hitFrame, FixedStrings::isSprinting, FixedStrings::iSyncSprintState, FixedStrings::weapAdj, FixedStrings::weaponSpeedMult, FixedStrings::leftWeaponSpeedMult, FixedStrings::bowZoom, FixedStrings::bBowZoomed, FixedStrings::iLeftHandType, FixedStrings::iRightHandType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::iLeftHandEquipped, FixedStrings::iRightHandEquipped, FixedStrings::bLeftHand, FixedStrings::bRightHand, FixedStrings::fIdleTimer, FixedStrings::injured, FixedStrings::land, FixedStrings::bCrashLand, FixedStrings::landTypeIndex, FixedStrings::actorResponse, FixedStrings::playerCharacterResponse, FixedStrings::tailPitchCurrent, FixedStrings::tailPitchMax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::tailYawCurrent, FixedStrings::tailYawMax, FixedStrings::lookAtHeadingMaxAngle, FixedStrings::english, FixedStrings::russian, FixedStrings::polish, FixedStrings::mLh_SpellFire_Event, FixedStrings::mRh_SpellFire_Event, FixedStrings::voice_SpellFire_Event, FixedStrings::arrowRelease, FixedStrings::endAnim, FixedStrings::stopEffect, FixedStrings::tweenEntryDirection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::tweenPosition, FixedStrings::tweenRotation, FixedStrings::hasTweenSpeed, FixedStrings::tweenSpeed, FixedStrings::bTweenUpdate, FixedStrings::targetLocation, FixedStrings::movementDirection, FixedStrings::fCastStrength, FixedStrings::staggerMagnitude, FixedStrings::staggerDirection, FixedStrings::isBusy, FixedStrings::imod, FixedStrings::rimod, FixedStrings::distToGoal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::preHitFrame, FixedStrings::weaponSwing, FixedStrings::weaponLeftSwing, FixedStrings::attackWinStart, FixedStrings::attackWinEnd, FixedStrings::velocityZ, FixedStrings::speed, FixedStrings::turnDelta, FixedStrings::direction, FixedStrings::speedSampled, FixedStrings::horseSpeedSampled, FixedStrings::lookAtOutOfRange, FixedStrings::aimHeadingMax, FixedStrings::aimPitchMax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::aimHeadingCurrent, FixedStrings::aimPitchCurrent, FixedStrings::iSyncForwardState, FixedStrings::iSyncStrafeState, FixedStrings::bAnimationDriven, FixedStrings::bAllowRotation, FixedStrings::bIsSynced, FixedStrings::bSpeedSynced, FixedStrings::bDisableInterp, FixedStrings::iGetUpType, FixedStrings::objectActivated, FixedStrings::fFlameProjectileLength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::pairedKillTarget, FixedStrings::bAimActive, FixedStrings::turnDynamic, FixedStrings::bForceIdleStop, FixedStrings::constraintOffset, FixedStrings::left, FixedStrings::pickup, FixedStrings::pathTweenerStart, FixedStrings::pathTweenerEnd: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kText_17e0084, kText_17f7cf4, kText_17f814c, kText_1802f8c, kText_1802fa8, kText_1803820, kText_1803838, kText_1803850, kText_1803870, kText_1803880, kText_1803888, kText_1803898, kText_18038b0, kText_18038c8, kText_18038e0, kText_18038f8, kText_1803910, kText_1803928, kText_1803940, kText_1803958, kText_1803970, kText_1803988, kText_1803998, kText_18039a8, kText_18039c0, kText_18039d0, kText_18039e0, kText_18039e8, kText_18039f0, kText_1803a00, kText_1803a10, kText_1803a20, kText_1803a30, kText_1803a40, kText_1803a50, kText_1803a60, kText_1803a70, kText_1803a80, kText_1803a90, kText_1803aa0, kText_1803ab0, kText_1803abc, kText_1803ac8, kText_1803ad8, kText_1803ae0, kText_1803af0, kText_1803b00, kText_1803b10, kText_1803b20, kText_1803b30, kText_1803b38, kText_1803b48, kText_1803b58, kText_1803b70, kText_1803b88, kText_1803ba0, kText_1803bb8, kText_1803bc8, kText_1803bd8, kText_1803be8: GUESS(low)
// kText_1803bf0, kText_1803c08, kText_1803c20, kText_1803c48, kText_1803c58, kText_1803c68, kText_1803c78, kText_1803c88, kText_1803ca8, kText_1803cb8, kText_1803cc8, kText_1803ce8, kText_1803d08, kText_1803d28, kText_1803d40, kText_1803d58, kText_1803d68, kText_1803d78, kText_1803d88, kText_1803d98, kText_1803da8, kText_1803db8, kText_1803dc8, kText_1803dd8, kText_1803de8, kText_1803df4, kText_1803e00, kText_1803e0c, kText_1803e18, kText_1803e28, kText_1803e38, kText_1803e48, kText_1803e58, kText_1803e70, kText_1803e88, kText_1803e98, kText_1803ea8, kText_1803eb8, kText_1803ec8, kText_1803ed8, kText_1803ee8, kText_1803ef8, kText_1803f08, kText_1803f20, kText_1803f28, kText_1803f38, kText_1803f50, kText_1803f58, kText_1803f68, kText_1803f78, kText_1803f88, kText_1803fa0, kText_1803fb8, kText_1803fc8, kText_1803fd8, kText_1803fe8, kText_1803ff0, kText_1803ff8, kText_1804008, kText_1804018: GUESS(low)
// kText_1804028, kText_1804040, kText_1804058, kText_1804068, kText_1804078, kText_1804088, kText_18040a0, kText_18040a8, kText_18040b0, kText_18040b8, kText_18040d0, kText_18040e8, kText_1804100, kText_1804110, kText_1804118, kText_1804128, kText_1804140, kText_1804150, kText_1804160, kText_1804170, kText_1804180, kText_1804190, kText_18041a0, kText_18041b8, kText_18041c8, kText_18041e0, kText_18041f4, kText_18041fc, kText_1804204, kText_1804210, kText_1804220, kText_1804230, kText_1804240, kText_1804250, kText_1804260, kText_1804270, kText_180427c, kText_1804288, kText_1804298, kText_18042a8, kText_18042b8, kText_18042d0, kText_18042e8, kText_18042f8, kText_1804308, kText_1804320, kText_1804330, kText_1804348, kText_1804360, kText_1804378, kText_1804388, kText_1804398, kText_18043a8, kText_18043b8, kText_18043c8, kText_18043d8, kText_18043f0, kText_1804408, kText_1804418, kText_1804428: GUESS(low)
// kText_1804438, kText_180444c, kText_1804458, kText_1804470, kText_1b54478: GUESS(low)
// BSFixedString: from bscore/BSFixedString.h, labelled there
// g_skinnedNodeName, g_lightOnText, g_nifRoundText, g_lightOffText: GUESS(low)
// BSFixedStringCI: from unmapped/support/FreeFunction_549640.h, labelled there
#pragma once

#include <cstddef>

#include "../../bscore/BSFixedString.h"
#include "FreeFunction_549640.h"

// The strings' texts stand in the game's read-only data; each name carries its address.
extern const char kText_17e0084[5];
extern const char kText_17f7cf4[7];
extern const char kText_17f814c[6];
extern const char kText_1802f8c[7];
extern const char kText_1802fa8[7];
extern const char kText_1803820[4];
extern const char kText_1803838[13];
extern const char kText_1803850[6];
extern const char kText_1803870[16];
extern const char kText_1803880[4];
extern const char kText_1803888[16];
extern const char kText_1803898[18];
extern const char kText_18038b0[17];
extern const char kText_18038c8[18];
extern const char kText_18038e0[18];
extern const char kText_18038f8[18];
extern const char kText_1803910[18];
extern const char kText_1803928[18];
extern const char kText_1803940[18];
extern const char kText_1803958[17];
extern const char kText_1803970[23];
extern const char kText_1803988[12];
extern const char kText_1803998[13];
extern const char kText_18039a8[19];
extern const char kText_18039c0[11];
extern const char kText_18039d0[14];
extern const char kText_18039e0[5];
extern const char kText_18039e8[4];
extern const char kText_18039f0[12];
extern const char kText_1803a00[13];
extern const char kText_1803a10[10];
extern const char kText_1803a20[11];
extern const char kText_1803a30[11];
extern const char kText_1803a40[10];
extern const char kText_1803a50[15];
extern const char kText_1803a60[15];
extern const char kText_1803a70[15];
extern const char kText_1803a80[12];
extern const char kText_1803a90[13];
extern const char kText_1803aa0[13];
extern const char kText_1803ab0[12];
extern const char kText_1803abc[5];
extern const char kText_1803ac8[12];
extern const char kText_1803ad8[8];
extern const char kText_1803ae0[11];
extern const char kText_1803af0[9];
extern const char kText_1803b00[16];
extern const char kText_1803b10[9];
extern const char kText_1803b20[10];
extern const char kText_1803b30[8];
extern const char kText_1803b38[10];
extern const char kText_1803b48[11];
extern const char kText_1803b58[22];
extern const char kText_1803b70[21];
extern const char kText_1803b88[22];
extern const char kText_1803ba0[20];
extern const char kText_1803bb8[10];
extern const char kText_1803bc8[12];
extern const char kText_1803bd8[11];
extern const char kText_1803be8[8];
extern const char kText_1803bf0[17];
extern const char kText_1803c08[17];
extern const char kText_1803c20[37];
extern const char kText_1803c48[11];
extern const char kText_1803c58[9];
extern const char kText_1803c68[15];
extern const char kText_1803c78[16];
extern const char kText_1803c88[10];
extern const char kText_1803ca8[15];
extern const char kText_1803cb8[15];
extern const char kText_1803cc8[16];
extern const char kText_1803ce8[10];
extern const char kText_1803d08[26];
extern const char kText_1803d28[23];
extern const char kText_1803d40[23];
extern const char kText_1803d58[10];
extern const char kText_1803d68[11];
extern const char kText_1803d78[11];
extern const char kText_1803d88[15];
extern const char kText_1803d98[11];
extern const char kText_1803da8[14];
extern const char kText_1803db8[14];
extern const char kText_1803dc8[11];
extern const char kText_1803dd8[11];
extern const char kText_1803de8[9];
extern const char kText_1803df4[6];
extern const char kText_1803e00[10];
extern const char kText_1803e0c[7];
extern const char kText_1803e18[13];
extern const char kText_1803e28[14];
extern const char kText_1803e38[11];
extern const char kText_1803e48[15];
extern const char kText_1803e58[22];
extern const char kText_1803e70[20];
extern const char kText_1803e88[15];
extern const char kText_1803e98[14];
extern const char kText_1803ea8[12];
extern const char kText_1803eb8[11];
extern const char kText_1803ec8[11];
extern const char kText_1803ed8[9];
extern const char kText_1803ee8[9];
extern const char kText_1803ef8[12];
extern const char kText_1803f08[17];
extern const char kText_1803f20[8];
extern const char kText_1803f28[16];
extern const char kText_1803f38[20];
extern const char kText_1803f50[8];
extern const char kText_1803f58[11];
extern const char kText_1803f68[14];
extern const char kText_1803f78[15];
extern const char kText_1803f88[18];
extern const char kText_1803fa0[19];
extern const char kText_1803fb8[10];
extern const char kText_1803fc8[11];
extern const char kText_1803fd8[11];
extern const char kText_1803fe8[8];
extern const char kText_1803ff0[5];
extern const char kText_1803ff8[11];
extern const char kText_1804008[14];
extern const char kText_1804018[14];
extern const char kText_1804028[24];
extern const char kText_1804040[17];
extern const char kText_1804058[13];
extern const char kText_1804068[15];
extern const char kText_1804078[11];
extern const char kText_1804088[22];
extern const char kText_18040a0[8];
extern const char kText_18040a8[8];
extern const char kText_18040b0[7];
extern const char kText_18040b8[20];
extern const char kText_18040d0[20];
extern const char kText_18040e8[22];
extern const char kText_1804100[13];
extern const char kText_1804110[8];
extern const char kText_1804118[11];
extern const char kText_1804128[20];
extern const char kText_1804140[14];
extern const char kText_1804150[14];
extern const char kText_1804160[14];
extern const char kText_1804170[11];
extern const char kText_1804180[13];
extern const char kText_1804190[15];
extern const char kText_18041a0[18];
extern const char kText_18041b8[14];
extern const char kText_18041c8[17];
extern const char kText_18041e0[17];
extern const char kText_18041f4[7];
extern const char kText_18041fc[5];
extern const char kText_1804204[6];
extern const char kText_1804210[11];
extern const char kText_1804220[12];
extern const char kText_1804230[12];
extern const char kText_1804240[16];
extern const char kText_1804250[15];
extern const char kText_1804260[13];
extern const char kText_1804270[10];
extern const char kText_180427c[6];
extern const char kText_1804288[10];
extern const char kText_1804298[10];
extern const char kText_18042a8[13];
extern const char kText_18042b8[18];
extern const char kText_18042d0[17];
extern const char kText_18042e8[14];
extern const char kText_18042f8[12];
extern const char kText_1804308[18];
extern const char kText_1804320[16];
extern const char kText_1804330[18];
extern const char kText_1804348[17];
extern const char kText_1804360[17];
extern const char kText_1804378[15];
extern const char kText_1804388[10];
extern const char kText_1804398[13];
extern const char kText_18043a8[15];
extern const char kText_18043b8[11];
extern const char kText_18043c8[16];
extern const char kText_18043d8[23];
extern const char kText_18043f0[17];
extern const char kText_1804408[11];
extern const char kText_1804418[12];
extern const char kText_1804428[15];
extern const char kText_1804438[17];
extern const char kText_180444c[7];
extern const char kText_1804458[17];
extern const char kText_1804470[15];
extern const char kText_1b54478[5];

// The constructor takes the text of bsFaceGenNiNodeSkinned from this pointer; the other texts are arrays.
extern const char* g_skinnedNodeName;

// Texts that are constants of the game, declared here and defined elsewhere.
extern const char g_lightOnText[];
extern const char g_nifRoundText[];
extern const char g_lightOffText[];

// The shared table of fixed strings.
class FixedStrings
{
public:
    FixedStrings();
    ~FixedStrings();

    BSFixedString      npcRoot;                                 // 000
    BSFixedString      npc;                                     // 008
    BSFixedString      npcHead;                                 // 010
    BSFixedString      npcPelvis_Pelv;                          // 018
    BSFixedString      npcSpine;                                // 020
    BSFixedString      npcSpine1;                               // 028
    BSFixedString      npcSpine2;                               // 030
    BSFixedString      npcLFoot;                                // 038
    BSFixedString      npcRFoot;                                // 040
    BSFixedString      npcLCalf;                                // 048
    BSFixedString      npcRCalf;                                // 050
    BSFixedString      specialIdle_Cast;                        // 058
    BSFixedString      specialIdle_AreaEffect;                  // 060
    BSFixedString      attachSound;                             // 068
    BSFixedString      soundMarker;                             // 070
    BSFixedString      skinnedDecalNode;                        // 078
    BSFixedString      decalNode;                               // 080
    BSFixedString      modelSwapNode;                           // 088
    BSFixedString      open;                                    // 090
    BSFixedString      close;                                   // 098
    BSFixedString      dvpg;                                    // 0A0
    BSFixedString      prn;                                     // 0A8
    BSFixedString      weapon;                                  // 0B0
    BSFixedString      weaponSword;                             // 0B8
    BSFixedString      weaponDagger;                            // 0C0
    BSFixedString      weaponAxe;                               // 0C8
    BSFixedString      weaponMace;                              // 0D0
    BSFixedString      shield;                                  // 0D8
    BSFixedString      weaponBack;                              // 0E0
    BSFixedString      weaponBow;                               // 0E8
    BSFixedString      quiver;                                  // 0F0
    BSFixedString      editorMarker;                            // 0F8
    BSFixedString      editorMarker0;                           // 100
    BSFixedString      editorMarker1;                           // 108
    BSFixedString      editorMarker2;                           // 110
    BSFixedString      arrowQuiver;                             // 118
    BSFixedString      markerSource;                            // 120
    BSFixedString      markerTarget;                            // 128
    BSFixedString      attachLight;                             // 130
    BSFixedString      skin;                                    // 138
    BSFixedString      faceGenEars;                             // 140
    BSFixedString      unequip;                                 // 148
    BSFixedString      laserSight;                              // 150
    BSFixedString      aimSight;                                // 158
    BSFixedString      decal;                                   // 160
    BSFixedString      permanentDecal;                          // 168
    BSFixedString      grabLeft;                                // 170
    BSFixedString      grabRight;                               // 178
    BSFixedString      arrow0;                                  // 180
    BSFixedString      arrowBone;                               // 188
    BSFixedString      bsFaceGenNiNodeSkinned;                  // 190
    BSFixedString      entryPoint;                              // 198
    BSFixedString      npcLUpperArm;                            // 1A0
    BSFixedString      npcLForearm;                             // 1A8
    BSFixedString      npcRUpperArm;                            // 1B0
    BSFixedString      npcLookNode;                             // 1B8
    BSFixedString      npcTail1;                                // 1C0
    BSFixedString      npcTailHub;                              // 1C8
    BSFixedString      npcPelvis;                               // 1D0
    BSFixedString      talking;                                 // 1D8
    BSFixedString      camera1st;                               // 1E0
    BSFixedString      camera3rd;                               // 1E8
    BSFixedString      headMeshForExport_FaceGenAndMorphs_0;    // 1F0
    BSFixedString      pinnedLimb;                              // 1F8
    BSFixedString      backpack;                                // 200
    BSFixedString      projectileNode;                          // 208
    BSFixedString      blastRadiusNode;                         // 210
    BSFixedString      torchFire;                               // 218
    BSFixedString      lightOn;                                 // 220
    BSFixedString      npcCOM;                                  // 228
    BSFixedString      skinAttachment;                          // 230
    BSFixedString      npcNeck;                                 // 238
    BSFixedString      nifRound;                                // 240
    BSFixedString      scb;                                     // 248
    BSFixedString      upperBody;                               // 250
    BSFixedString      lightOff;                                // 258
    BSFixedString      npcHeadMagicNode;                        // 260
    BSFixedString      npcLMagicNode;                           // 268
    BSFixedString      npcRMagicNode;                           // 270
    BSFixedString      magicLeft;                               // 278
    BSFixedString      magicRight;                              // 280
    BSFixedString      magicOther;                              // 288
    BSFixedString      cameraControl;                           // 290
    BSFixedString      npcRoot1;                                // 298
    BSFixedString      saddleBone;                              // 2A0
    BSFixedString      perchFireNode;                           // 2A8
    BSFixedStringCI graphDeleting;                           // 2B0
    BSFixedStringCI isBlocking;                              // 2B8
    BSFixedStringCI isShouting;                              // 2C0
    BSFixedStringCI isPlayer;                                // 2C8
    BSFixedStringCI isnpc;                                   // 2D0
    BSFixedStringCI iIsPlayer;                               // 2D8
    BSFixedStringCI fScale;                                  // 2E0
    BSFixedStringCI femaleOffset;                            // 2E8
    BSFixedStringCI isFirstPerson;                           // 2F0
    BSFixedStringCI i1stPerson;                              // 2F8
    BSFixedStringCI fIsFirstPerson;                          // 300
    BSFixedStringCI bHumanoidFootIKEnable;                   // 308
    BSFixedStringCI iSyncIdleLocomotion;                     // 310
    BSFixedStringCI iSyncTurnState;                          // 318
    BSFixedStringCI isAttackReady;                           // 320
    BSFixedStringCI bVoiceReady;                             // 328
    BSFixedStringCI bMLh_Ready;                              // 330
    BSFixedStringCI bMRh_Ready;                              // 338
    BSFixedStringCI bEquipOK;                                // 340
    BSFixedStringCI hitFrame;                                // 348
    BSFixedStringCI isSprinting;                             // 350
    BSFixedStringCI iSyncSprintState;                        // 358
    BSFixedStringCI weapAdj;                                 // 360
    BSFixedStringCI weaponSpeedMult;                         // 368
    BSFixedStringCI leftWeaponSpeedMult;                     // 370
    BSFixedStringCI bowZoom;                                 // 378
    BSFixedStringCI bBowZoomed;                              // 380
    BSFixedStringCI iLeftHandType;                           // 388
    BSFixedStringCI iRightHandType;                          // 390
    BSFixedStringCI iLeftHandEquipped;                       // 398
    BSFixedStringCI iRightHandEquipped;                      // 3A0
    BSFixedStringCI bLeftHand;                               // 3A8
    BSFixedStringCI bRightHand;                              // 3B0
    BSFixedStringCI fIdleTimer;                              // 3B8
    BSFixedStringCI injured;                                 // 3C0
    BSFixedStringCI land;                                    // 3C8
    BSFixedStringCI bCrashLand;                              // 3D0
    BSFixedStringCI landTypeIndex;                           // 3D8
    BSFixedStringCI actorResponse;                           // 3E0
    BSFixedStringCI playerCharacterResponse;                 // 3E8
    BSFixedStringCI tailPitchCurrent;                        // 3F0
    BSFixedStringCI tailPitchMax;                            // 3F8
    BSFixedStringCI tailYawCurrent;                          // 400
    BSFixedStringCI tailYawMax;                              // 408
    BSFixedStringCI lookAtHeadingMaxAngle;                   // 410
    BSFixedStringCI english;                                 // 418
    BSFixedStringCI russian;                                 // 420
    BSFixedStringCI polish;                                  // 428
    BSFixedStringCI mLh_SpellFire_Event;                     // 430
    BSFixedStringCI mRh_SpellFire_Event;                     // 438
    BSFixedStringCI voice_SpellFire_Event;                   // 440
    BSFixedStringCI arrowRelease;                            // 448
    BSFixedStringCI endAnim;                                 // 450
    BSFixedStringCI stopEffect;                              // 458
    BSFixedStringCI tweenEntryDirection;                     // 460
    BSFixedStringCI tweenPosition;                           // 468
    BSFixedStringCI tweenRotation;                           // 470
    BSFixedStringCI hasTweenSpeed;                           // 478
    BSFixedStringCI tweenSpeed;                              // 480
    BSFixedStringCI bTweenUpdate;                            // 488
    BSFixedStringCI targetLocation;                          // 490
    BSFixedStringCI movementDirection;                       // 498
    BSFixedStringCI fCastStrength;                           // 4A0
    BSFixedStringCI staggerMagnitude;                        // 4A8
    BSFixedStringCI staggerDirection;                        // 4B0
    BSFixedStringCI isBusy;                                  // 4B8
    BSFixedStringCI imod;                                    // 4C0
    BSFixedStringCI rimod;                                   // 4C8
    BSFixedStringCI distToGoal;                              // 4D0
    BSFixedStringCI preHitFrame;                             // 4D8
    BSFixedStringCI weaponSwing;                             // 4E0
    BSFixedStringCI weaponLeftSwing;                         // 4E8
    BSFixedStringCI attackWinStart;                          // 4F0
    BSFixedStringCI attackWinEnd;                            // 4F8
    BSFixedStringCI velocityZ;                               // 500
    BSFixedStringCI speed;                                   // 508
    BSFixedStringCI turnDelta;                               // 510
    BSFixedStringCI direction;                               // 518
    BSFixedStringCI speedSampled;                            // 520
    BSFixedStringCI horseSpeedSampled;                       // 528
    BSFixedStringCI lookAtOutOfRange;                        // 530
    BSFixedStringCI aimHeadingMax;                           // 538
    BSFixedStringCI aimPitchMax;                             // 540
    BSFixedStringCI aimHeadingCurrent;                       // 548
    BSFixedStringCI aimPitchCurrent;                         // 550
    BSFixedStringCI iSyncForwardState;                       // 558
    BSFixedStringCI iSyncStrafeState;                        // 560
    BSFixedStringCI bAnimationDriven;                        // 568
    BSFixedStringCI bAllowRotation;                          // 570
    BSFixedStringCI bIsSynced;                               // 578
    BSFixedStringCI bSpeedSynced;                            // 580
    BSFixedStringCI bDisableInterp;                          // 588
    BSFixedStringCI iGetUpType;                              // 590
    BSFixedStringCI objectActivated;                         // 598
    BSFixedStringCI fFlameProjectileLength;                  // 5A0
    BSFixedStringCI pairedKillTarget;                        // 5A8
    BSFixedStringCI bAimActive;                              // 5B0
    BSFixedStringCI turnDynamic;                             // 5B8
    BSFixedStringCI bForceIdleStop;                          // 5C0
    BSFixedStringCI constraintOffset;                        // 5C8
    BSFixedStringCI left;                                    // 5D0
    BSFixedStringCI pickup;                                  // 5D8
    BSFixedStringCI pathTweenerStart;                        // 5E0
    BSFixedStringCI pathTweenerEnd;                          // 5E8
};
static_assert(sizeof(FixedStrings) == 0x5F0, "FixedStrings size");
