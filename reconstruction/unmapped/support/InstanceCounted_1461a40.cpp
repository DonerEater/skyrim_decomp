// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1461a40 InstanceCounted<Counted3356640>::~InstanceCounted
// CI hash: 0x1461a40 ??1?$InstanceCounted@UCounted3356640@@@@UEAA@XZ
// 0x1463040 InstanceCounted<Counted3356640>::`scalar deleting destructor'
// CI hash: 0x1463040 ??_G?$InstanceCounted@UCounted3356640@@@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "InstanceCounted_1461a40.h"

// The destructor takes one from the number of living objects, the counter at 0x3356640. Its body is in
// InstanceCounted.h; this line makes the compiler emit it for the class.
template class InstanceCounted<Counted3356640>;
