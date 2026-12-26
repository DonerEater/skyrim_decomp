// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included headers).
// Code origin: UnpackArgument and UnpackObjectReference follow the merged UnpackArgument and UnpackObject of bsscript/IVirtualMachine.h; the shared fallback objects are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through MagicItem_146428.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa0da00 BSScript::UnpackArgument<SpellItem&>
// CI hash: 0xa0da00 ??$UnpackArgument@AEAVSpellItem@@@BSScript@@YAAEAVSpellItem@@AEBVStackFrame@0@IIAEAVIVirtualMachine@0@@Z
// Adapted bodies: UnpackObjectReference and UnpackArgument, from UnpackObject and UnpackArgument in reconstruction/bsscript/IVirtualMachine.h, where UnpackObject follows UnpackHandle in CommonLibSSE-NG@b93280e src/RE/P/PackUnpack.cpp (MIT).
#include "SpellItem_a0da00.h"

// Reads spell argument a_index of a native call. An index past the frame reads as a default spell of this function's
// own, made on the first call.
template <>
SpellItem& BSScript::UnpackArgument<SpellItem&>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page,
                                                IVirtualMachine&)
{
    static SpellItem fallback;
    if (a_index < a_frame.size) {
        return UnpackObjectReference<SpellItem>(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page));
    }
    return fallback;
}
