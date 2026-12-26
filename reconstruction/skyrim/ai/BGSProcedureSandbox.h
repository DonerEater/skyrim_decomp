// Source exposure: mixed (local binary analysis and public names; community declarations and sibling symbol-file names through the included header; names from the Fallout 4 sibling (f4_decomp); CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"BGSProcedureSandbox","rationale":"vtable owner and slot; method spelling invented","slot":17},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// BGSProcedureSandbox: EXE_RTTI STANDIN; the base from the image's run-time type information
// Slot17, a_context: GUESS(low)
// InitActorAnimPose: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb)
#pragma once
#include "BGSProcedureBase.h"
#include <cstdint>
// Slot17: GUESS(low); method name inferred from vtable owner and slot
class BGSProcedureSandbox : public BGSProcedureBase
{
public:
    BGSProcedureSandbox() {}
    ~BGSProcedureSandbox() override;

    void InitActorAnimPose(BGSProcessContext& a_context) override;  // 11, compared: 0x47d950
    std::uint32_t Slot17() const override;  // 17
};
static_assert(sizeof(BGSProcedureSandbox) == 0x38, "allocation size from the listing");
