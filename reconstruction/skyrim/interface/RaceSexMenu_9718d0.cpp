// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; sibling sources through bscore/AutoMemContext.h; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9718d0 RaceSexMenu::ChangeName
// Adapted bodies: none in this file; the shared headers name those of their helpers
#include "RaceSexMenu_9718d0.h"

// Gives the player's character a new name and tells the movie and everyone who listens for it.
void RaceSexMenu::ChangeName(const char* a_name)
{
    if (a_name) {
        g_player3230778->GetActorBase()->SetFullName(a_name);
        unk1A1 = true;
        g_player3230778->GetActorBase()->AddChange(TESNPC::ChangeFlags::kFullName);

        FxResponseArgsList args;
        args.Add(GFxValue(a_name));
        FxDelegate::Invoke(uiMovie.get(), g_setNameMethod197ee80, args);

        GetEventSource<RaceSexMenuEvent::NameChangedEvent>()->SendEvent(RaceSexMenuEvent::NameChangedEvent{ g_player3230778->GetReferenceName() });
        Function96b7d0();
    }
}
