// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x1374c20 (unmapped/support/FreeFunction_1374c20): source copied, names replaced by placeholders.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x1342db0 Host_1342db0::Function1342db0
#include "FreeFunction_1342db0.h"

// Obtains a target unique_ptr from factory21FC0, move-assigns *srcVal into its val80, sets flag4C8, and returns it.
// NOTE: original function does not check factory21FC0, the returned target pointer, or srcVal for null.
std::unique_ptr<Target_1342db0> Host_1342db0::Function1342db0(std::shared_ptr<Value_1342db0>* srcVal) {
    std::unique_ptr<Target_1342db0> out = factory21FC0->GetTarget();
    AssignValue_1342db0(out.get(), srcVal);
    return out;
}
