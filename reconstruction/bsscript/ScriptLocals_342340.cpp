// Source exposure: mixed (pinned image listing; project units).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// 0x342340 ScriptLocals::SetVariableValue
// CI hash: 0x342340 ?SetVariableValue@ScriptLocals@@QEAAXIN@Z
// 0x3423d0 ScriptLocals::GetVariableValue
// CI hash: 0x3423d0 ?GetVariableValue@ScriptLocals@@QEAANI@Z
#include "ScriptLocals_342340.h"

// Stores a variable's value and drops the description cache if it holds that variable.
void ScriptLocals::SetVariableValue(std::uint32_t a_id, double a_value)
{
    VariableList342340* node = localList;
    while (node && node->item) {
        ScriptVariable* variable = node->item;
        node = node->next;
        if (variable->id == a_id) {
            variable->value = a_value;
            if (t_infoOwner_tls_0x628 == this && t_info_tls_0x618 && t_info_tls_0x618->id == a_id) {
                t_infoOwner_tls_0x628 = nullptr;
                t_info_tls_0x618 = nullptr;
                t_infoData_tls_0x608 = nullptr;
                t_infoIndex_tls_0x610 = kNoInfoIndex342340;
            }
            return;
        }
    }
}

// Reads a variable's value through a one entry cache; an unknown variable reads as zero.
double ScriptLocals::GetVariableValue(std::uint32_t a_id)
{
    ScriptVariable* variable = nullptr;
    if (t_valueOwner_tls_0x638 == this && t_valueID_tls_0x614 == a_id) {
        variable = t_value_tls_0x630;
    }
    if (!variable) {
        for (VariableList342340* node = localList; node && !node->IsEmpty(); node = node->next) {
            if (node->item->id == a_id) {
                variable = node->item;
                break;
            }
        }
    }
    t_valueOwner_tls_0x638 = this;
    t_valueID_tls_0x614 = a_id;
    t_value_tls_0x630 = variable;
    return variable ? variable->value : 0.0;
}
