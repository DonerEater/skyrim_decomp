// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1307e30 InstanceCounted<Counted33514b0>::~InstanceCounted
// CI hash: 0x1307e30 ??1?$InstanceCounted@UCounted33514b0@@@@UEAA@XZ
// 0x1308280 InstanceCounted<Counted33514b0>::`scalar deleting destructor'
// CI hash: 0x1308280 ??_G?$InstanceCounted@UCounted33514b0@@@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "InstanceCounted_1307e30.h"

// The destructor takes one from the number of living objects, the counter at 0x33514b0. Its body is in
// InstanceCounted.h; this line makes the compiler emit it for the class.
template class InstanceCounted<Counted33514b0>;
