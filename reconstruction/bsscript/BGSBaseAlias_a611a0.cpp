// Source exposure: mixed (the pinned image listing; community declarations in the shared header; through IVirtualMachine.h, sibling symbol-file names).
// Code origin: This unit supplies the explicit instantiation; IVirtualMachine.h owns the shared template body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa611a0 BSScript::PackObject<BGSBaseAlias>
// CI hash: 0xa611a0 ??$PackObject@VBGSBaseAlias@@@BSScript@@YA?AVVariable@0@PEAVBGSBaseAlias@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: The shared BSScript::PackObject body in IVirtualMachine.h follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/P/PackUnpack.cpp (MIT).
// BSScript::PackObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "BGSBaseAlias_a611a0.h"

// Returns a script value that holds the script object of the alias, or an empty value when there is none.
template BSScript::Variable BSScript::PackObject<BGSBaseAlias>(BGSBaseAlias* a_src, BSScript::IVirtualMachine& a_vm);
