// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer::SaveActorReference, a_handle, a_flags: GUESS(low); declared, with the same label, in the merged unit BGSSaveGameBuffer_17ad80.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the base is declared
// HandleManager18ff80: from skyrim_shared/refs/HandleManager18ff80.h, labelled there; ActorPointer18ff80: STANDIN GUESS(low); the image looks the handles this function saves up through that manager
#pragma once

#include "BGSSaveGameBuffer_17ad80.h"
#include "../refs/HandleManager18ff80.h"

class Actor : public TESObjectREFR
{
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;
