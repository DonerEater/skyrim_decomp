// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd6c540 Functiond6c540
// Adapted bodies: none
#include "FreeFunction_d6c540.h"

// Constructs or initializes an ActionScript Array object from a_fn arguments and stores it in a_fn.result08.
void Functiond6c540(const FnCall_d6c540& a_fn)
{
    Ptr_d6c540<ArrayObject_d6c540> arr;
    if (a_fn.thisPtr10 && a_fn.thisPtr10->GetObjectType() == 7 && !a_fn.thisPtr10->IsSuper()) {
        arr = static_cast<ArrayObject_d6c540*>(a_fn.thisPtr10);
    } else {
        arr = *new (a_fn.env30->globalF0->heap520) ArrayObject_d6c540(a_fn.env30);
    }

    arr->SetMemberRaw(a_fn.env30, a_fn.env30->globalF0->lengthName4F0, Value_d6c540(0), PropFlags_d6c540(1));

    if (a_fn.nArgs38 != 0) {
        if (a_fn.nArgs38 == 1 && a_fn.Arg_d0c7f0(0)->IsNumber()) {
            const double count = a_fn.Arg_d0c7f0(0)->ToNumber_d0e090(a_fn.env30);
            arr->Resize_d6d6a0(static_cast<std::int32_t>(count));
        } else {
            arr->PushArgs_d6c760(&a_fn);
        }
    }

    a_fn.result08->SetAsObject_d0d6d0(arr.GetPtr());
}
