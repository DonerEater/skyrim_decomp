// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through BSTArray.h and MagicTarget.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through BSTArray.h
// 0x5d4750 StartSpellHelpers::DoneEffectGatherFunctor::`scalar deleting destructor'
// CI hash: 0x5d4750 ??_GDoneEffectGatherFunctor@StartSpellHelpers@@UEAAPEAXI@Z
// 0x5d47d0 StartSpellHelpers::EffectGatherFunctor::`scalar deleting destructor'
// CI hash: 0x5d47d0 ??_GEffectGatherFunctor@StartSpellHelpers@@UEAAPEAXI@Z
// 0x5d49e0 StartSpellHelpers::SpellEffectGatherFunctor::`scalar deleting destructor'
// CI hash: 0x5d49e0 ??_GSpellEffectGatherFunctor@StartSpellHelpers@@UEAAPEAXI@Z
// 0x5d4030 StartSpellHelpers::DoneEffectGatherFunctor::~DoneEffectGatherFunctor
// CI hash: 0x5d4030 ??1DoneEffectGatherFunctor@StartSpellHelpers@@UEAA@XZ
// 0x5d4120 StartSpellHelpers::SpellEffectGatherFunctor::~SpellEffectGatherFunctor
// CI hash: 0x5d4120 ??1SpellEffectGatherFunctor@StartSpellHelpers@@UEAA@XZ
// CrashLogger calls the first three dtor; the name above spells out the deleting form of the destructor.
#include "StartSpellHelpers_5d4750.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructors that are compared (cookbook rule 14).
StartSpellHelpers::EffectGatherFunctor::EffectGatherFunctor()
{
}

// Not compared: emits the vftable and the deleting destructor of this class (cookbook rule 14).
StartSpellHelpers::DoneEffectGatherFunctor::DoneEffectGatherFunctor()
{
}

// Not compared: emits the vftable and the deleting destructor of this class (cookbook rule 14).
StartSpellHelpers::SpellEffectGatherFunctor::SpellEffectGatherFunctor()
{
}
