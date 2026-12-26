// Source exposure: mixed (the pinned image listing; through the included header, the sources it names).
// Code origin: original; explicit instantiation of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// 0x15a36f0 std::vector<FaceGenDetail>::_Resize
// CI hash: 0x15a36f0 ??$_Resize@V<lambda_36dec1749ff18419c9dcf3052078b0c8>@@@?$vector@UFaceGenDetail@@V?$allocator@UFaceGenDetail@@@std@@@std@@AEAAX_KV<lambda_36dec1749ff18419c9dcf3052078b0c8>@@@Z
// 0x15a41b0 std::vector<FaceGenDetail>::clear
// CI hash: 0x15a41b0 ?clear@?$vector@UFaceGenDetail@@V?$allocator@UFaceGenDetail@@@std@@@std@@QEAAXXZ
// 0x15a3f60 std::vector<FaceGenDetail>::_Destroy
// CI hash: 0x15a3f60 ?_Destroy@?$vector@UFaceGenDetail@@V?$allocator@UFaceGenDetail@@@std@@@std@@AEAAXPEAUFaceGenDetail@@0@Z
// 0x15a3c10 std::_Uninitialized_backout_al<FaceGenDetail*>::~_Uninitialized_backout_al
// CI hash: 0x15a3c10 ??1?$_Uninitialized_backout_al@PEAUFaceGenDetail@@V?$allocator@UFaceGenDetail@@@std@@@std@@QEAA@XZ
// Adapted bodies: none
#include "FaceGenDetail_15a36f0.h"

// Changes the number of records. This brings in the library's helpers that build new records, copy the old ones and
// take records away.
template void std::vector<FaceGenDetail>::resize(std::size_t);
// Takes every record away and keeps the storage.
template void std::vector<FaceGenDetail>::clear() noexcept;
