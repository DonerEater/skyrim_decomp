// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1346490 InstanceCounted<Counted3351400>::~InstanceCounted
// CI hash: 0x1346490 ??1?$InstanceCounted@UCounted3351400@@@@UEAA@XZ
// 0x13470b0 InstanceCounted<Counted3351400>::`scalar deleting destructor'
// CI hash: 0x13470b0 ??_G?$InstanceCounted@UCounted3351400@@@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "InstanceCounted_1346490.h"

// The destructor takes one from the number of living objects, the counter at 0x3351400. Its body is in
// InstanceCounted.h; this line makes the compiler emit it for the class.
template class InstanceCounted<Counted3351400>;
