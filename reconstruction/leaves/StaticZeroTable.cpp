// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata; bscore/BSTScatterTableKernel_12b7770.h, labelled there).
// Code origin: original reconstruction from pinned-image patterns.
// Adapted bodies: none
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x3276e0 StaticZeroTable::Op3276e0
// CI hash: 0x3276e0 ?Op3276e0@StaticZeroTable@@SAPEAUTable_3276e0@@XZ
// 0x32ac90 StaticZeroTable::Op32ac90
// CI hash: 0x32ac90 ?Op32ac90@StaticZeroTable@@SAPEAUTable_32ac90@@XZ
// 0x449860 StaticZeroTable::Op449860
// CI hash: 0x449860 ?Op449860@StaticZeroTable@@SAPEAUTable_449860@@XZ
// 0x450ac0 StaticZeroTable::Op450ac0
// CI hash: 0x450ac0 ?Op450ac0@StaticZeroTable@@SAPEAUTable_450ac0@@XZ
// 0x45adc0 StaticZeroTable::Op45adc0
// CI hash: 0x45adc0 ?Op45adc0@StaticZeroTable@@SAPEAUTable_45adc0@@XZ
// 0x45ae70 StaticZeroTable::Op45ae70
// CI hash: 0x45ae70 ?Op45ae70@StaticZeroTable@@SAPEAUTable_45ae70@@XZ
// 0x45d250 StaticZeroTable::Op45d250
// CI hash: 0x45d250 ?Op45d250@StaticZeroTable@@SAPEAUTable_45d250@@XZ
// 0x4fa1b0 StaticZeroTable::Op4fa1b0
// CI hash: 0x4fa1b0 ?Op4fa1b0@StaticZeroTable@@SAPEAUTable_4fa1b0@@XZ
// 0x792e60 StaticZeroTable::Op792e60
// CI hash: 0x792e60 ?Op792e60@StaticZeroTable@@SAPEAUTable_792e60@@XZ
// 0x7a6e20 StaticZeroTable::Op7a6e20
// CI hash: 0x7a6e20 ?Op7a6e20@StaticZeroTable@@SAPEAUTable_7a6e20@@XZ
// 0x7d77b0 StaticZeroTable::Op7d77b0
// CI hash: 0x7d77b0 ?Op7d77b0@StaticZeroTable@@SAPEAUTable_7d77b0@@XZ
// 0x80dc90 StaticZeroTable::Op80dc90
// CI hash: 0x80dc90 ?Op80dc90@StaticZeroTable@@SAPEAUTable_80dc90@@XZ
// 0x89e370 StaticZeroTable::Op89e370
// CI hash: 0x89e370 ?Op89e370@StaticZeroTable@@SAPEAUTable_89e370@@XZ
// 0x98eb30 StaticZeroTable::Op98eb30
// CI hash: 0x98eb30 ?Op98eb30@StaticZeroTable@@SAPEAUTable_98eb30@@XZ
// 0x1220500 StaticZeroTable::Op1220500
// CI hash: 0x1220500 ?Op1220500@StaticZeroTable@@SAPEAUTable_1220500@@XZ
// 0x1220d00 StaticZeroTable::Op1220d00
// CI hash: 0x1220d00 ?Op1220d00@StaticZeroTable@@SAPEAUTable_1220d00@@XZ
#include "StaticZeroTable.h"

// Lazily initialize and return zeroed static table (memset 0xe0).
Table_3276e0* StaticZeroTable::Op3276e0()
{
    static Table_3276e0 s_inst;
    return &s_inst;
}

// Lazily initialize and return zeroed static table (memset 0xe0).
Table_32ac90* StaticZeroTable::Op32ac90()
{
    static Table_32ac90 s_inst;
    return &s_inst;
}

// Lazily initialize and return zeroed static table (memset 0x1a0).
Table_449860* StaticZeroTable::Op449860()
{
    static Table_449860 s_inst;
    return &s_inst;
}

// Lazily initialize and return zeroed static table (memset 0x1820).
Table_450ac0* StaticZeroTable::Op450ac0()
{
    static Table_450ac0 s_inst;
    return &s_inst;
}

// Lazily initialize and return zeroed static table (memset 0x1820).
Table_45adc0* StaticZeroTable::Op45adc0()
{
    static Table_45adc0 s_inst;
    return &s_inst;
}

// Lazily initialize and return zeroed static table (memset 0x320).
Table_45ae70* StaticZeroTable::Op45ae70()
{
    static Table_45ae70 s_inst;
    return &s_inst;
}

// Lazily initialize and return zeroed static table (memset 0x1820).
Table_45d250* StaticZeroTable::Op45d250()
{
    static Table_45d250 s_inst;
    return &s_inst;
}

// Lazily initialize and return zeroed static table (memset 0x320).
Table_4fa1b0* StaticZeroTable::Op4fa1b0()
{
    static Table_4fa1b0 s_inst;
    return &s_inst;
}

// Lazily initialize and return zeroed static table (memset 0x620).
Table_792e60* StaticZeroTable::Op792e60()
{
    static Table_792e60 s_inst;
    return &s_inst;
}

// Lazily initialize and return zeroed static table (memset 0x620).
Table_7a6e20* StaticZeroTable::Op7a6e20()
{
    static Table_7a6e20 s_inst;
    return &s_inst;
}

// Lazily initialize and return zeroed static table (memset 0x1820).
Table_7d77b0* StaticZeroTable::Op7d77b0()
{
    static Table_7d77b0 s_inst;
    return &s_inst;
}

// Lazily initialize and return zeroed static table (memset 0x1820).
Table_80dc90* StaticZeroTable::Op80dc90()
{
    static Table_80dc90 s_inst;
    return &s_inst;
}

// Lazily initialize and return zeroed static table (memset 0x620).
Table_89e370* StaticZeroTable::Op89e370()
{
    static Table_89e370 s_inst;
    return &s_inst;
}

// Lazily initialize and return zeroed static table (memset 0x1a0).
Table_98eb30* StaticZeroTable::Op98eb30()
{
    static Table_98eb30 s_inst;
    return &s_inst;
}

// Lazily initialize and return zeroed static table (memset 0x320).
Table_1220500* StaticZeroTable::Op1220500()
{
    static Table_1220500 s_inst;
    return &s_inst;
}

// Lazily initialize and return zeroed static table (memset 0xe0).
Table_1220d00* StaticZeroTable::Op1220d00()
{
    static Table_1220d00 s_inst;
    return &s_inst;
}

