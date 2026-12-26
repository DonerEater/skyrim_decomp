// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: RegisterParticleObjectFactories.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf9ebc0 RegisterParticleObjectFactories
// CI hash: 0xf9ebc0 ?RegisterParticleObjectFactories@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_1_o2.cpp:941
// Adapted bodies: RegisterParticleObjectFactories.
#include "FreeFunction_f9ebc0.h"

// Makes the particle system classes known to the file loader, the first time it is called.
void RegisterParticleObjectFactories()
{
    if (g_particleFactoriesReady_331f178) {
        return;
    }
    g_particleFactoriesReady_331f178 = true;

    RegisterLoader(g_text1a5f6d0, CreateNiMeshParticleSystem);
    RegisterLoader(g_text1a5f960, CreateNiMeshPSysData);
    RegisterLoader(g_text1a5eb28, CreateNiParticleSystem);
    RegisterLoader(g_text1a5f970, CreateNiPSysAirFieldAirFrictionCtlr);
    RegisterLoader(g_text1a5f990, CreateNiPSysAirFieldInheritVelocityCtlr);
    RegisterLoader(g_text1a5f9b8, CreateNiPSysAirFieldModifier);
    RegisterLoader(g_text1a5f9d0, CreateNiPSysAirFieldSpreadCtlr);
    RegisterLoader(g_text1a5f9f0, CreateNiPSysAgeDeathModifier);
    RegisterLoader(g_text1a5fa08, CreateNiPSysBombModifier);
    RegisterLoader(g_text1a5fa20, CreateNiPSysBoundUpdateModifier);
    RegisterLoader(g_text1a5fa40, CreateNiPSysBoxEmitter);
    RegisterLoader(g_text1a5fa58, CreateNiPSysColliderManager);
    RegisterLoader(g_text1a5fa70, CreateNiPSysColorModifier);
    RegisterLoader(g_text1a5fa88, CreateNiPSysCylinderEmitter);
    RegisterLoader(g_text1a5faa0, CreateNiPSysData);
    RegisterLoader(g_text1a5fab0, CreateNiPSysDragFieldModifier);
    RegisterLoader(g_text1a5fac8, CreateNiPSysDragModifier);
    RegisterLoader(g_text1a5ee58, CreateNiPSysEmitterCtlr);
    RegisterLoader(g_text1a5fae0, CreateNiPSysEmitterCtlrData);
    RegisterLoader(g_text1a5faf8, CreateNiPSysEmitterDeclinationCtlr);
    RegisterLoader(g_text1a5fb18, CreateNiPSysEmitterDeclinationVarCtlr);
    RegisterLoader(g_text1a5fb38, CreateNiPSysEmitterInitialRadiusCtlr);
    RegisterLoader(g_text1a5fb58, CreateNiPSysEmitterLifeSpanCtlr);
    RegisterLoader(g_text1a5fb78, CreateNiPSysEmitterPlanarAngleCtlr);
    RegisterLoader(g_text1a5fb98, CreateNiPSysEmitterPlanarAngleVarCtlr);
    RegisterLoader(g_text1a5fbb8, CreateNiPSysEmitterSpeedCtlr);
    RegisterLoader(g_text1a5fbd0, CreateNiPSysFieldAttenuationCtlr);
    RegisterLoader(g_text1a5fbf0, CreateNiPSysFieldMagnitudeCtlr);
    RegisterLoader(g_text1a5fc10, CreateNiPSysFieldMaxDistanceCtlr);
    RegisterLoader(g_text1a5f228, CreateNiPSysGravityModifier);
    RegisterLoader(g_text1a5fc30, CreateNiPSysGravityFieldModifier);
    RegisterLoader(g_text1a5fc50, CreateNiPSysGravityStrengthCtlr);
    RegisterLoader(g_text1a5fc70, CreateNiPSysGrowFadeModifier);
    RegisterLoader(g_text1a5fc88, CreateNiPSysInitialRotAngleCtlr);
    RegisterLoader(g_text1a5fca8, CreateNiPSysInitialRotAngleVarCtlr);
    RegisterLoader(g_text1a5fcc8, CreateNiPSysInitialRotSpeedCtlr);
    RegisterLoader(g_text1a5fce8, CreateNiPSysInitialRotSpeedVarCtlr);
    RegisterLoader(g_text1a5fd08, CreateNiPSysMeshEmitter);
    RegisterLoader(g_text1a5fd20, CreateNiPSysMeshUpdateModifier);
    RegisterLoader(g_text1a5fd40, CreateNiPSysModifierActiveCtlr);
    RegisterLoader(g_text1a5fd60, CreateNiPSysPlanarCollider);
    RegisterLoader(g_text1a5fd78, CreateNiPSysPositionModifier);
    RegisterLoader(g_text1a5fd90, CreateNiPSysRadialFieldModifier);
    RegisterLoader(g_text1a5fdb0, CreateNiPSysResetOnLoopCtlr);
    RegisterLoader(g_text1a5fdc8, CreateNiPSysRotationModifier);
    RegisterLoader(g_text1a5fde0, CreateNiPSysSpawnModifier);
    RegisterLoader(g_text1a5fdf8, CreateNiPSysSphereEmitter);
    RegisterLoader(g_text1a5fe10, CreateNiPSysSphericalCollider);
    RegisterLoader(g_text1a5fe28, CreateNiPSysTurbulenceFieldModifier);
    RegisterLoader(g_text1a5fe48, CreateNiPSysUpdateCtlr);
    RegisterLoader(g_text1a5fe60, CreateNiPSysVortexFieldModifier);
    RegisterLoader(g_text1a5fe80, CreateBSStripParticleSystem);
    RegisterLoader(g_text1a5fe98, CreateBSStripPSysData);
    RegisterLoader(g_text1a5f440, CreateBSPSysHavokUpdateModifier);
    RegisterLoader(g_text1a5fea8, CreateBSPSysRecycleBoundModifier);
    RegisterLoader(g_text1a5fec8, CreateBSPSysInheritVelocityModifier);
}
