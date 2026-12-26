// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1390d80 InstanceCounted<Counted3356648>::~InstanceCounted
// CI hash: 0x1390d80 ??1?$InstanceCounted@UCounted3356648@@@@UEAA@XZ
// 0x1392960 InstanceCounted<Counted3356648>::`scalar deleting destructor'
// CI hash: 0x1392960 ??_G?$InstanceCounted@UCounted3356648@@@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "InstanceCounted_1390d80.h"

// The destructor takes one from the number of living objects, the counter at 0x3356648. Its body is in
// InstanceCounted.h; this line makes the compiler emit it for the class.
template class InstanceCounted<Counted3356648>;
