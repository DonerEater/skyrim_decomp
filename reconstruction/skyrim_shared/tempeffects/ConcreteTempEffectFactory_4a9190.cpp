// Source exposure: mixed (community headers; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the classes are those of the merged BSTempEffect_4a9d30.h
// SPDX-License-Identifier: CC0-1.0
// 0x4a9190 ConcreteTempEffectFactory<BSTempEffect, kDefault>::`scalar deleting destructor'
// CI hash: 0x4a9190 ??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$06@@UEAAPEAXI@Z
// 0x4a9290 ConcreteTempEffectFactory<BSTempEffect, kWeaponBlood>::`scalar deleting destructor'
// CI hash: 0x4a9290 ??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$00@@UEAAPEAXI@Z
// 0x4a9390 ConcreteTempEffectFactory<BSTempEffect, kDecal>::`scalar deleting destructor'
// CI hash: 0x4a9390 ??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$01@@UEAAPEAXI@Z
// 0x4a9490 ConcreteTempEffectFactory<BSTempEffect, kGeometryDecal>::`scalar deleting destructor'
// CI hash: 0x4a9490 ??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$02@@UEAAPEAXI@Z
// 0x4a9590 ConcreteTempEffectFactory<BSTempEffect, kParticle>::`scalar deleting destructor'
// CI hash: 0x4a9590 ??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$03@@UEAAPEAXI@Z
// 0x4a9690 ConcreteTempEffectFactory<BSTempEffect, kDebris>::`scalar deleting destructor'
// CI hash: 0x4a9690 ??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$04@@UEAAPEAXI@Z
// Adapted bodies: none
#include "ConcreteTempEffectFactory_4a9190.h"

// The constructor is not compared; it is defined so that the compiler emits the tables of virtual functions and with them the
// destructors.
template <class T, TEMP_EFFECT_TYPE TYPE>
ConcreteTempEffectFactory<T, TYPE>::ConcreteTempEffectFactory() :
    TempEffectFactoryRegistration<TYPE>(this)
{
}

template ConcreteTempEffectFactory<BSTempEffect, kDefault>::ConcreteTempEffectFactory();
template ConcreteTempEffectFactory<BSTempEffect, kWeaponBlood>::ConcreteTempEffectFactory();
template ConcreteTempEffectFactory<BSTempEffect, kDecal>::ConcreteTempEffectFactory();
template ConcreteTempEffectFactory<BSTempEffect, kGeometryDecal>::ConcreteTempEffectFactory();
template ConcreteTempEffectFactory<BSTempEffect, kParticle>::ConcreteTempEffectFactory();
template ConcreteTempEffectFactory<BSTempEffect, kDebris>::ConcreteTempEffectFactory();
