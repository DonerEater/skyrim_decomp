// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14c9ef0 BSTCommonStaticMessageQueue<BSScript::Internal::SuspendedStack, 128>::DoTryPush
// CI hash: 0x14c9ef0 ?DoTryPush@?$BSTCommonStaticMessageQueue@USuspendedStack@Internal@BSScript@@$0IA@@@UEAA_NAEBUSuspendedStack@Internal@BSScript@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTCommonStaticMessageQueue_14c9ef0.h"

// The queue of the virtual machine for stacks that wait.
template bool BSTCommonStaticMessageQueue<BSScript::Internal::SuspendedStack, 128>::DoTryPush(const BSScript::Internal::SuspendedStack&);
