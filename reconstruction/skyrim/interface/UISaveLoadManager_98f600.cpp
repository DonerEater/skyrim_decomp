// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x98f600 UISaveLoadManager::Function98f600
// CI hash: 0x98f600 ?Function98f600@UISaveLoadManager@@QEAAXAEAV?$GPtr@VGFxMovieView@@@@@Z
// Adapted bodies: none
#include "UISaveLoadManager_98f600.h"

// Calls the movie function that the filled list is reported to, with the value false.
inline void ReportListFilled(GPtr<GFxMovieView>& a_movie)
{
    FxResponseArgs<1> args;
    args.Add(GFxValue(false));
    Function117a9d0(a_movie.get(), kMethodName1985170, args);
}

// Forgets the current request and fills the script list with the characters: first a line that stands for all saved games,
// then presumably one for each character. Does nothing while there is no script list.
void UISaveLoadManager::Function98f600(GPtr<GFxMovieView>& a_movie)
{
    if ((entryList._type & GFxValue::kTypeMask) != GFxValue::kUndefined) {
        unk58 = 0;
        unk50 = 0;
        unk61 = false;
        entryList._objectInterface->RemoveElements(entryList._value.obj, 0, -1);

        GFxValue id(kAllCharactersId);
        GFxValue entry;
        GFxValue flags;
        a_movie.get()->CreateObject(&entry);
        entry.SetMember(g_string18eecd4, GFxValue(g_text1985300));
        entry.SetMember(g_name18eece4, id);
        entry.SetMember(g_name19852f4, flags);
        entryList.PushBack(entry);

        g_saveLoadManager3223e60->playerIDNameMap.table.Function990f50(
            CharacterListStep98f600{ a_movie, entry, id, flags, this });

        ReportListFilled(a_movie);
    }
}
