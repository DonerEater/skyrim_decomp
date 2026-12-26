// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the argument list follows the merged skyrim/interface/InventoryMenu_9451e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x991670 Function991670
// CI hash: 0x991670 ?Function991670@@YAXAEBV?$GPtr@VGFxMovieView@@@@_NII@Z
// Adapted bodies: FxResponseArgs::FxResponseArgs and FxResponseArgs::Add follow the merged skyrim/interface/InventoryMenu_9451e0.h (MIT, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/F/FxResponseArgs.h); the GFxValue::GFxValue constructors follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:476, 485 and 494 (MIT).
#include "FreeFunction_991670.h"

// Calls one function of the given movie with a truth value and two numbers. Its callers sit among the functions of the
// save and load menu, so it presumably reports a finished batch of saves.
void Function991670(const GPtr<GFxMovieView>& a_movieView, bool a_flag, std::uint32_t a_first, std::uint32_t a_second)
{
    FxResponseArgs<3> args;
    args.Add(a_flag);
    args.Add(static_cast<double>(a_first));
    args.Add(static_cast<double>(a_second));
    FxDelegate::Invoke(a_movieView.get(), kMethodName1985158, args);
}
