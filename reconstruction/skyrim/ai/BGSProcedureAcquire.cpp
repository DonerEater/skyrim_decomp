// Source exposure: mixed (local binary analysis and public names; through BGSProcedureBase.h, CommonLibSSE-NG declarations and sibling symbol-file names; names from the Fallout 4 sibling (f4_decomp); CrashLogger PDB names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"BGSProcedureAcquire","rationale":"vtable owner and slot; method spelling invented","slot":17},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// BGSProcedureAcquire: EXE_RTTI
// Slot17: GUESS(low)
// 0x45d7d0 BGSProcedureAcquire::Slot17
// 0x45da00 BGSProcedureAcquire::Process
#include "BGSProcedureAcquire.h"
// Slot17: GUESS(low); method name inferred from vtable owner and slot
std::uint32_t BGSProcedureAcquire::Slot17() const
{
    return 0x5;
}

void BGSProcedureAcquire::Process(BGSProcessContext& a_context)
{
    BGSProcessContextState* state = a_context.state;
    InitExecState(a_context);
    if (state->field18 != nullptr) {
        if (a_context.owner->sub->fieldF8 != nullptr) {
            return Function45db50(this, a_context);
        }
        return;
    }
    Function496600(a_context);
}
