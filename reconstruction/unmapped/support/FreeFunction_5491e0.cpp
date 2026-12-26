// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5491e0 MakeFormPath5491e0
// CI hash: 0x5491e0 ?MakeFormPath5491e0@@YA_NPEBVForm5491e0@@AEAUPath549180@@@Z
// Adapted bodies: none
#include "FreeFunction_5491e0.h"

// An actor base gives a name for its path; the result then tells whether that name has a text.
// Other forms give a file name, which is split and gets the ending of animation files; the result is false when it cannot be split.
bool MakeFormPath5491e0(const Form5491e0* a_form, Path549180& a_path)
{
    switch (a_form->formType) {
    case Form5491e0::kActorBase: {
        BSFixedString name;
        a_form->GetName3be2e0(name);
        a_path.Set(name.value, 0);
        return name.HasValue() != 0;
    }
    default:
        return SplitAndAddEnding(a_form->GetFile1eb3f0(), a_path);
    }
}
