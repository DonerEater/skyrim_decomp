// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// RegisterParticleObjectFactories, ObjectFactory, RegisterLoader, className, factory, CreateNiMeshParticleSystem, CreateNiMeshPSysData, CreateNiParticleSystem, CreateNiPSysAirFieldAirFrictionCtlr, CreateNiPSysAirFieldInheritVelocityCtlr, CreateNiPSysAirFieldModifier, CreateNiPSysAirFieldSpreadCtlr, CreateNiPSysAgeDeathModifier, CreateNiPSysBombModifier, CreateNiPSysBoundUpdateModifier, CreateNiPSysBoxEmitter, CreateNiPSysColliderManager, CreateNiPSysColorModifier, CreateNiPSysCylinderEmitter, CreateNiPSysData, CreateNiPSysDragFieldModifier, CreateNiPSysDragModifier, CreateNiPSysEmitterCtlr, CreateNiPSysEmitterCtlrData, CreateNiPSysEmitterDeclinationCtlr, CreateNiPSysEmitterDeclinationVarCtlr, CreateNiPSysEmitterInitialRadiusCtlr, CreateNiPSysEmitterLifeSpanCtlr, CreateNiPSysEmitterPlanarAngleCtlr, CreateNiPSysEmitterPlanarAngleVarCtlr, CreateNiPSysEmitterSpeedCtlr, CreateNiPSysFieldAttenuationCtlr, CreateNiPSysFieldMagnitudeCtlr, CreateNiPSysFieldMaxDistanceCtlr, CreateNiPSysGravityModifier, CreateNiPSysGravityFieldModifier, CreateNiPSysGravityStrengthCtlr, CreateNiPSysGrowFadeModifier, CreateNiPSysInitialRotAngleCtlr, CreateNiPSysInitialRotAngleVarCtlr, CreateNiPSysInitialRotSpeedCtlr, CreateNiPSysInitialRotSpeedVarCtlr, CreateNiPSysMeshEmitter, CreateNiPSysMeshUpdateModifier, CreateNiPSysModifierActiveCtlr, CreateNiPSysPlanarCollider, CreateNiPSysPositionModifier, CreateNiPSysRadialFieldModifier, CreateNiPSysResetOnLoopCtlr, CreateNiPSysRotationModifier, CreateNiPSysSpawnModifier, CreateNiPSysSphereEmitter, CreateNiPSysSphericalCollider, CreateNiPSysTurbulenceFieldModifier, CreateNiPSysUpdateCtlr, CreateNiPSysVortexFieldModifier, CreateBSStripParticleSystem, CreateBSStripPSysData, CreateBSPSysHavokUpdateModifier, CreateBSPSysRecycleBoundModifier, CreateBSPSysInheritVelocityModifier: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// g_particleFactoriesReady_331f178: GUESS(low); the name of the flag, with its address
// g_text1a5f6d0, g_text1a5f960, g_text1a5eb28, g_text1a5f970, g_text1a5f990, g_text1a5f9b8, g_text1a5f9d0, g_text1a5f9f0, g_text1a5fa08, g_text1a5fa20, g_text1a5fa40, g_text1a5fa58, g_text1a5fa70, g_text1a5fa88, g_text1a5faa0, g_text1a5fab0, g_text1a5fac8, g_text1a5ee58, g_text1a5fae0, g_text1a5faf8, g_text1a5fb18, g_text1a5fb38, g_text1a5fb58, g_text1a5fb78, g_text1a5fb98, g_text1a5fbb8, g_text1a5fbd0, g_text1a5fbf0, g_text1a5fc10, g_text1a5f228, g_text1a5fc30, g_text1a5fc50, g_text1a5fc70, g_text1a5fc88, g_text1a5fca8, g_text1a5fcc8, g_text1a5fce8, g_text1a5fd08, g_text1a5fd20, g_text1a5fd40, g_text1a5fd60, g_text1a5fd78, g_text1a5fd90, g_text1a5fdb0, g_text1a5fdc8, g_text1a5fde0, g_text1a5fdf8, g_text1a5fe10, g_text1a5fe28, g_text1a5fe48, g_text1a5fe60, g_text1a5fe80, g_text1a5fe98, g_text1a5f440, g_text1a5fea8, g_text1a5fec8: GUESS(low) STANDIN; text that is not recovered here
#pragma once

class NiObject;

// Makes an empty object of one class, to be filled from a file.
using ObjectFactory = NiObject* (*)();

// Connects a class name in a file with the function that makes such an object.
int RegisterLoader(const char* className, ObjectFactory factory);  // external: 0xee5570

NiObject* CreateNiMeshParticleSystem();  // external: 0xf9e9d0
NiObject* CreateNiMeshPSysData();  // external: 0xfa3bc0
NiObject* CreateNiParticleSystem();  // external: 0xf99ff0
NiObject* CreateNiPSysAirFieldAirFrictionCtlr();  // external: 0xfa4490
NiObject* CreateNiPSysAirFieldInheritVelocityCtlr();  // external: 0xfa48a0
NiObject* CreateNiPSysAirFieldModifier();  // external: 0xfa5e40
NiObject* CreateNiPSysAirFieldSpreadCtlr();  // external: 0xfa62e0
NiObject* CreateNiPSysAgeDeathModifier();  // external: 0xfa6a70
NiObject* CreateNiPSysBombModifier();  // external: 0xfa7930
NiObject* CreateNiPSysBoundUpdateModifier();  // external: 0xfa8d80
NiObject* CreateNiPSysBoxEmitter();  // external: 0xfa98b0
NiObject* CreateNiPSysColliderManager();  // external: 0xfaa060
NiObject* CreateNiPSysColorModifier();  // external: 0xfaa6f0
NiObject* CreateNiPSysCylinderEmitter();  // external: 0xf9f960
NiObject* CreateNiPSysData();  // external: 0xfab570
NiObject* CreateNiPSysDragFieldModifier();  // external: 0xfac590
NiObject* CreateNiPSysDragModifier();  // external: 0xfad250
NiObject* CreateNiPSysEmitterCtlr();  // external: 0xf9bf90
NiObject* CreateNiPSysEmitterCtlrData();  // external: 0xfada60
NiObject* CreateNiPSysEmitterDeclinationCtlr();  // external: 0xfadee0
NiObject* CreateNiPSysEmitterDeclinationVarCtlr();  // external: 0xfae2e0
NiObject* CreateNiPSysEmitterInitialRadiusCtlr();  // external: 0xfae6e0
NiObject* CreateNiPSysEmitterLifeSpanCtlr();  // external: 0xfaeae0
NiObject* CreateNiPSysEmitterPlanarAngleCtlr();  // external: 0xfaeee0
NiObject* CreateNiPSysEmitterPlanarAngleVarCtlr();  // external: 0xfaf2e0
NiObject* CreateNiPSysEmitterSpeedCtlr();  // external: 0xfaf6e0
NiObject* CreateNiPSysFieldAttenuationCtlr();  // external: 0xfafae0
NiObject* CreateNiPSysFieldMagnitudeCtlr();  // external: 0xfafee0
NiObject* CreateNiPSysFieldMaxDistanceCtlr();  // external: 0xfb02f0
NiObject* CreateNiPSysGravityModifier();  // external: 0xf9d5c0
NiObject* CreateNiPSysGravityFieldModifier();  // external: 0xfb0ea0
NiObject* CreateNiPSysGravityStrengthCtlr();  // external: 0xfb1320
NiObject* CreateNiPSysGrowFadeModifier();  // external: 0xfb1ad0
NiObject* CreateNiPSysInitialRotAngleCtlr();  // external: 0xfb1ee0
NiObject* CreateNiPSysInitialRotAngleVarCtlr();  // external: 0xfb22e0
NiObject* CreateNiPSysInitialRotSpeedCtlr();  // external: 0xfb26e0
NiObject* CreateNiPSysInitialRotSpeedVarCtlr();  // external: 0xfb2ae0
NiObject* CreateNiPSysMeshEmitter();  // external: 0xfb4430
NiObject* CreateNiPSysMeshUpdateModifier();  // external: 0xfa21c0
NiObject* CreateNiPSysModifierActiveCtlr();  // external: 0xfb57f0
NiObject* CreateNiPSysPlanarCollider();  // external: 0xfb7070
NiObject* CreateNiPSysPositionModifier();  // external: 0xfb75b0
NiObject* CreateNiPSysRadialFieldModifier();  // external: 0xfb80d0
NiObject* CreateNiPSysResetOnLoopCtlr();  // external: 0xfb8510
NiObject* CreateNiPSysRotationModifier();  // external: 0xfb8ff0
NiObject* CreateNiPSysSpawnModifier();  // external: 0xfb98e0
NiObject* CreateNiPSysSphereEmitter();  // external: 0xfba040
NiObject* CreateNiPSysSphericalCollider();  // external: 0xfbae50
NiObject* CreateNiPSysTurbulenceFieldModifier();  // external: 0xfbbdf0
NiObject* CreateNiPSysUpdateCtlr();  // external: 0xfa2a70
NiObject* CreateNiPSysVortexFieldModifier();  // external: 0xfbcef0
NiObject* CreateBSStripParticleSystem();  // external: 0xf9fcb0
NiObject* CreateBSStripPSysData();  // external: 0xfbe300
NiObject* CreateBSPSysHavokUpdateModifier();  // external: 0xf9e1f0
NiObject* CreateBSPSysRecycleBoundModifier();  // external: 0xfbf930
NiObject* CreateBSPSysInheritVelocityModifier();  // external: 0xfc0220

// The class names, in the order of their registration.
extern const char g_text1a5f6d0[];  // external: 0x1a5f6d0
extern const char g_text1a5f960[];  // external: 0x1a5f960
extern const char g_text1a5eb28[];  // external: 0x1a5eb28
extern const char g_text1a5f970[];  // external: 0x1a5f970
extern const char g_text1a5f990[];  // external: 0x1a5f990
extern const char g_text1a5f9b8[];  // external: 0x1a5f9b8
extern const char g_text1a5f9d0[];  // external: 0x1a5f9d0
extern const char g_text1a5f9f0[];  // external: 0x1a5f9f0
extern const char g_text1a5fa08[];  // external: 0x1a5fa08
extern const char g_text1a5fa20[];  // external: 0x1a5fa20
extern const char g_text1a5fa40[];  // external: 0x1a5fa40
extern const char g_text1a5fa58[];  // external: 0x1a5fa58
extern const char g_text1a5fa70[];  // external: 0x1a5fa70
extern const char g_text1a5fa88[];  // external: 0x1a5fa88
extern const char g_text1a5faa0[];  // external: 0x1a5faa0
extern const char g_text1a5fab0[];  // external: 0x1a5fab0
extern const char g_text1a5fac8[];  // external: 0x1a5fac8
extern const char g_text1a5ee58[];  // external: 0x1a5ee58
extern const char g_text1a5fae0[];  // external: 0x1a5fae0
extern const char g_text1a5faf8[];  // external: 0x1a5faf8
extern const char g_text1a5fb18[];  // external: 0x1a5fb18
extern const char g_text1a5fb38[];  // external: 0x1a5fb38
extern const char g_text1a5fb58[];  // external: 0x1a5fb58
extern const char g_text1a5fb78[];  // external: 0x1a5fb78
extern const char g_text1a5fb98[];  // external: 0x1a5fb98
extern const char g_text1a5fbb8[];  // external: 0x1a5fbb8
extern const char g_text1a5fbd0[];  // external: 0x1a5fbd0
extern const char g_text1a5fbf0[];  // external: 0x1a5fbf0
extern const char g_text1a5fc10[];  // external: 0x1a5fc10
extern const char g_text1a5f228[];  // external: 0x1a5f228
extern const char g_text1a5fc30[];  // external: 0x1a5fc30
extern const char g_text1a5fc50[];  // external: 0x1a5fc50
extern const char g_text1a5fc70[];  // external: 0x1a5fc70
extern const char g_text1a5fc88[];  // external: 0x1a5fc88
extern const char g_text1a5fca8[];  // external: 0x1a5fca8
extern const char g_text1a5fcc8[];  // external: 0x1a5fcc8
extern const char g_text1a5fce8[];  // external: 0x1a5fce8
extern const char g_text1a5fd08[];  // external: 0x1a5fd08
extern const char g_text1a5fd20[];  // external: 0x1a5fd20
extern const char g_text1a5fd40[];  // external: 0x1a5fd40
extern const char g_text1a5fd60[];  // external: 0x1a5fd60
extern const char g_text1a5fd78[];  // external: 0x1a5fd78
extern const char g_text1a5fd90[];  // external: 0x1a5fd90
extern const char g_text1a5fdb0[];  // external: 0x1a5fdb0
extern const char g_text1a5fdc8[];  // external: 0x1a5fdc8
extern const char g_text1a5fde0[];  // external: 0x1a5fde0
extern const char g_text1a5fdf8[];  // external: 0x1a5fdf8
extern const char g_text1a5fe10[];  // external: 0x1a5fe10
extern const char g_text1a5fe28[];  // external: 0x1a5fe28
extern const char g_text1a5fe48[];  // external: 0x1a5fe48
extern const char g_text1a5fe60[];  // external: 0x1a5fe60
extern const char g_text1a5fe80[];  // external: 0x1a5fe80
extern const char g_text1a5fe98[];  // external: 0x1a5fe98
extern const char g_text1a5f440[];  // external: 0x1a5f440
extern const char g_text1a5fea8[];  // external: 0x1a5fea8
extern const char g_text1a5fec8[];  // external: 0x1a5fec8

// Set once the classes are registered.
extern bool g_particleFactoriesReady_331f178;  // external: 0x331f178

void RegisterParticleObjectFactories();  // compared: 0xf9ebc0
