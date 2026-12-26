// Source exposure: mixed (the pinned image listing; through the included headers, names from the Fallout 4 sibling (f4_decomp), community declarations and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x483950 BGSProcedureShout::Process
// CI hash: 0x483950 ?Process@BGSProcedureShout@@UEAAXAEAVBGSProcessContext@@@Z
// Adapted bodies: none; the walk is the shared MoveTo of BGSProcessContext.h
// kShoutFromAnywhere, GetBoolParameter, BoolPackageData, GetValue, value, a_parameters, a_index, a_list, actor, state, data: GUESS(low); BoolPackageData is a view of BGSPackageDataBool that reads the value as a half word
#include "BGSProcedureShout_483950.h"
#include "BGSProcedureShoutExecState.h"
#include "BGSProcessContext.h"

// A yes-or-no parameter of a package.
class BoolPackageData
{
public:
    virtual ~BoolPackageData();

    // The answer.
    bool GetValue() const { return (value >> 1) & 1; }

    std::uint16_t value;  // 08; bit 1 is the answer
};

// The answer to parameter a_index of a procedure; no when the package does not give one.
inline bool GetBoolParameter(ProcedureArrayData& a_parameters, std::uint32_t a_index, BGSPackageDataList* a_list)
{
    const auto* const data = static_cast<const BoolPackageData*>(a_parameters.GetPackageData(a_index, a_list));
    return data && data->GetValue();
}

// guess: the fifth parameter lets the actor shout from wherever it is.
constexpr std::uint32_t kShoutFromAnywhere = 4;

// Walks the actor to where it is to act.
inline void BGSProcedureShout::ProcessLow(BGSProcessContext& a_context)
{
    Actor* const actor = a_context.GetActor();
    if (actor->currentProcess) {
        auto& state = static_cast<BGSProcedureShoutExecState&>(a_context.rExecState);
        if (!state.pLocation || !state.pLocation->IsValid()) {
            InitExecState(a_context);
        }
        if (!GetBoolParameter(unk08, kShoutFromAnywhere, a_context.GetPackageData()) && !state.pLocation->IsInSameSpaceAs(actor)) {
            MoveTo(a_context, state, state.pLocation);
        }
    }
}

// Shouts when the actor is near the player; anywhere else the actor only walks to where it is to shout.
void BGSProcedureShout::Process(BGSProcessContext& a_context)
{
    if (!a_context.GetActor()->currentProcess) {
        return;
    }
    switch (a_context.GetActor()->GetProcessLevel()) {
    case kHigh:
        ProcessHigh(a_context);
        break;
    case kMiddleHigh:
    case kMiddleLow:
    case kLow:
        ProcessLow(a_context);
        break;
    }
}
