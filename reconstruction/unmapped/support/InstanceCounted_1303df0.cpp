// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1303df0 InstanceCounted<Counted33513f0>::~InstanceCounted
// CI hash: 0x1303df0 ??1?$InstanceCounted@UCounted33513f0@@@@UEAA@XZ
// 0x1304370 InstanceCounted<Counted33513f0>::`scalar deleting destructor'
// CI hash: 0x1304370 ??_G?$InstanceCounted@UCounted33513f0@@@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "InstanceCounted_1303df0.h"

// The destructor takes one from the number of living objects, the counter at 0x33513f0. Its body is in
// InstanceCounted.h; this line makes the compiler emit it for the class.
template class InstanceCounted<Counted33513f0>;
