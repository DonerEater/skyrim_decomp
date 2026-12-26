// Source exposure: mixed (community declarations through the included gamebryo/nimain/NiQuatTransform.h; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1462a0 ChunkReader::Read<Value1462a0>
// CI hash: 0x1462a0 ??$Read@UValue1462a0@@@ChunkReader@@QEAAXAEAUValue1462a0@@@Z
// 0x1462d0 ChunkReader::Read<Value1462d0>
// CI hash: 0x1462d0 ??$Read@UValue1462d0@@@ChunkReader@@QEAAXAEAUValue1462d0@@@Z
// 0x146300 ChunkReader::Read<Value146300>
// CI hash: 0x146300 ??$Read@UValue146300@@@ChunkReader@@QEAAXAEAUValue146300@@@Z
// 0x14c270 ChunkReader::Read<Value14c270>
// CI hash: 0x14c270 ??$Read@UValue14c270@@@ChunkReader@@QEAAXAEAUValue14c270@@@Z
// 0x14c430 ChunkReader::Read<Value14c430>
// CI hash: 0x14c430 ??$Read@UValue14c430@@@ChunkReader@@QEAAXAEAUValue14c430@@@Z
// 0x14c460 ChunkReader::Read<Value14c460>
// CI hash: 0x14c460 ??$Read@UValue14c460@@@ChunkReader@@QEAAXAEAUValue14c460@@@Z
// 0x14c490 ChunkReader::Read<Value14c490>
// CI hash: 0x14c490 ??$Read@UValue14c490@@@ChunkReader@@QEAAXAEAUValue14c490@@@Z
// 0x14c4c0 ChunkReader::Read<Value14c4c0>
// CI hash: 0x14c4c0 ??$Read@UValue14c4c0@@@ChunkReader@@QEAAXAEAUValue14c4c0@@@Z
// 0x14c4f0 ChunkReader::Read<Value14c4f0>
// CI hash: 0x14c4f0 ??$Read@UValue14c4f0@@@ChunkReader@@QEAAXAEAUValue14c4f0@@@Z
// 0x14c520 ChunkReader::Read<Value14c520>
// CI hash: 0x14c520 ??$Read@UValue14c520@@@ChunkReader@@QEAAXAEAUValue14c520@@@Z
// 0x14e5b0 ChunkReader::Read<Value14e5b0>
// CI hash: 0x14e5b0 ??$Read@UValue14e5b0@@@ChunkReader@@QEAAXAEAUValue14e5b0@@@Z
// 0x17ab80 ChunkReader::Read<Value17ab80>
// CI hash: 0x17ab80 ??$Read@UValue17ab80@@@ChunkReader@@QEAAXAEAUValue17ab80@@@Z
// 0x1e7320 ChunkReader::Read<Value1e7320>
// CI hash: 0x1e7320 ??$Read@UValue1e7320@@@ChunkReader@@QEAAXAEAUValue1e7320@@@Z
// 0x1e7350 ChunkReader::Read<Value1e7350>
// CI hash: 0x1e7350 ??$Read@UValue1e7350@@@ChunkReader@@QEAAXAEAUValue1e7350@@@Z
// 0x1e7380 ChunkReader::Read<Value1e7380>
// CI hash: 0x1e7380 ??$Read@UValue1e7380@@@ChunkReader@@QEAAXAEAUValue1e7380@@@Z
// 0x28db00 ChunkReader::Read<Value28db00>
// CI hash: 0x28db00 ??$Read@UValue28db00@@@ChunkReader@@QEAAXAEAUValue28db00@@@Z
// 0x28db30 ChunkReader::Read<Value28db30>
// CI hash: 0x28db30 ??$Read@UValue28db30@@@ChunkReader@@QEAAXAEAUValue28db30@@@Z
// 0x3ed4e0 ChunkReader::Read<Value3ed4e0>
// CI hash: 0x3ed4e0 ??$Read@UValue3ed4e0@@@ChunkReader@@QEAAXAEAUValue3ed4e0@@@Z
// 0x4a82d0 ChunkReader::Read<Value4a82d0>
// CI hash: 0x4a82d0 ??$Read@UValue4a82d0@@@ChunkReader@@QEAAXAEAUValue4a82d0@@@Z
// 0x4a8340 ChunkReader::Read<Value4a8340>
// CI hash: 0x4a8340 ??$Read@UValue4a8340@@@ChunkReader@@QEAAXAEAUValue4a8340@@@Z
// 0x1cec70 ChunkReader::ReadPoint
// CI hash: 0x1cec70 ?ReadPoint@ChunkReader@@QEAAXAEAVNiPoint3@@@Z
// Adapted bodies: none.
#include "ChunkReader_1462a0.h"

// The functions the image keeps out of line; the body is in the template. They are grouped by shape, not by a known original file.
template void ChunkReader::Read<Value1462a0>(Value1462a0&);
template void ChunkReader::Read<Value1462d0>(Value1462d0&);
template void ChunkReader::Read<Value146300>(Value146300&);
template void ChunkReader::Read<Value14c270>(Value14c270&);
template void ChunkReader::Read<Value14c430>(Value14c430&);
template void ChunkReader::Read<Value14c460>(Value14c460&);
template void ChunkReader::Read<Value14c490>(Value14c490&);
template void ChunkReader::Read<Value14c4c0>(Value14c4c0&);
template void ChunkReader::Read<Value14c4f0>(Value14c4f0&);
template void ChunkReader::Read<Value14c520>(Value14c520&);
template void ChunkReader::Read<Value14e5b0>(Value14e5b0&);
template void ChunkReader::Read<Value17ab80>(Value17ab80&);
template void ChunkReader::Read<Value1e7320>(Value1e7320&);
template void ChunkReader::Read<Value1e7350>(Value1e7350&);
template void ChunkReader::Read<Value1e7380>(Value1e7380&);
template void ChunkReader::Read<Value28db00>(Value28db00&);
template void ChunkReader::Read<Value28db30>(Value28db30&);
template void ChunkReader::Read<Value3ed4e0>(Value3ed4e0&);
template void ChunkReader::Read<Value4a82d0>(Value4a82d0&);
template void ChunkReader::Read<Value4a8340>(Value4a8340&);

// Copies the next three numbers, turns them around when the contents have the other byte order, and moves on.
void ChunkReader::ReadPoint(NiPoint3& a_value)
{
    if (Has(sizeof(a_value))) {
        a_value = *reinterpret_cast<const NiPoint3*>(next);
        if (swapBytes) {
            ByteOrder::Swap(a_value.x);
            ByteOrder::Swap(a_value.y);
            ByteOrder::Swap(a_value.z);
        }
        next += sizeof(a_value);
    }
}
