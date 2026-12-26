// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1303dd0 InstanceCounted<Counted33513f8>::~InstanceCounted
// CI hash: 0x1303dd0 ??1?$InstanceCounted@UCounted33513f8@@@@UEAA@XZ
// 0x1304330 InstanceCounted<Counted33513f8>::`scalar deleting destructor'
// CI hash: 0x1304330 ??_G?$InstanceCounted@UCounted33513f8@@@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "InstanceCounted_1303dd0.h"

// The destructor takes one from the number of living objects, the counter at 0x33513f8. Its body is in
// InstanceCounted.h; this line makes the compiler emit it for the class.
template class InstanceCounted<Counted33513f8>;
