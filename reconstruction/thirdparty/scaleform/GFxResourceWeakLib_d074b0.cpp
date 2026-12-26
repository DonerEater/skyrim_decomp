// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations labelled in the header and through GHashSetBase_de8370.h).
// Code origin: written from the pinned image listing; the iterator steps are adapted from CommonLibSSE-NG, the table clearing comes from GHashSetBase_de8370.h, which adapts it from there, and the set destructor and the operator delete follow thirdparty/scaleform/GFxResourceLib_d07380 of the open pull request 4278 (commit 99008f48d8, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd074b0 GFxResourceWeakLib::`scalar deleting destructor'
// CI hash: 0xd074b0 ??_GGFxResourceWeakLib@@UEAAPEAXI@Z
// Adapted bodies: ResourceNodeSet::iterator::IsEnd and operator++ from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:42 to 69 (MIT); GLock::Locker::Locker and GLock::Locker::~Locker resemble src/RE/G/GAtomic.cpp:7 to 16 there (MIT); ResourceNodeSet::~ResourceNodeSet and GFxResourceLibBase::operator delete follow thirdparty/scaleform/GFxResourceLib_d07380 of the open pull request 4278 (commit 99008f48d8, same contributor, MIT).
#include "GFxResourceWeakLib_d074b0.h"

// Emission helper, not compared (docs/declaration-kit.md): a constructor makes the compiler emit the destructor.
GFxResourceWeakLib::GFxResourceWeakLib() {}
