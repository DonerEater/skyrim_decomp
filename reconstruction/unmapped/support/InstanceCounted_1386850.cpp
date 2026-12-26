// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1386850 InstanceCounted<Counted3351408>::~InstanceCounted
// CI hash: 0x1386850 ??1?$InstanceCounted@UCounted3351408@@@@UEAA@XZ
// 0x1386cc0 InstanceCounted<Counted3351408>::`scalar deleting destructor'
// CI hash: 0x1386cc0 ??_G?$InstanceCounted@UCounted3351408@@@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "InstanceCounted_1386850.h"

// The destructor takes one from the number of living objects, the counter at 0x3351408. Its body is in
// InstanceCounted.h; this line makes the compiler emit it for the class.
template class InstanceCounted<Counted3351408>;
