// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1461a60 InstanceCounted<Counted3351410>::~InstanceCounted
// CI hash: 0x1461a60 ??1?$InstanceCounted@UCounted3351410@@@@UEAA@XZ
// 0x1463080 InstanceCounted<Counted3351410>::`scalar deleting destructor'
// CI hash: 0x1463080 ??_G?$InstanceCounted@UCounted3351410@@@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "InstanceCounted_1461a60.h"

// The destructor takes one from the number of living objects, the counter at 0x3351410. Its body is in
// InstanceCounted.h; this line makes the compiler emit it for the class.
template class InstanceCounted<Counted3351410>;
