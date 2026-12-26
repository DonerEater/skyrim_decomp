// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x93fef0 Function93fef0
// Adapted bodies: none
#include "FreeFunction_93fef0.h"

// Computes the inventory category and ownership filter bitmask for an inventory list item.
std::uint32_t Function93fef0(Item_93fef0* a_self)
{
    Form_93fef0* const form = a_self->entry08->form00;
    std::uint32_t      flag;
    switch (form->GetFormType()) {
    case 0x29u:
    case 0x2Au:
        flag = 0x2;
        break;
    case 0x1Au:
        flag = 0x4;
        break;
    case 0x2Eu:
        if (form->Unk_5D()) {
            flag = 0x20;
        } else if (GetDefaultObject_154440(0xE9) && form->keywords40.HasKeyword(GetDefaultObject_154440(0xE9))) {
            flag = 0x200;
        } else {
            flag = 0x8;
        }
        break;
    case 0x1Eu:
        flag = 0x40;
        break;
    case 0x1Bu:
        flag = 0x80;
        break;
    case 0x17u:
        flag = 0x10;
        break;
    case 0x2Du:
        flag = 0x100;
        break;
    default:
        flag = 0x200;
        break;
    }

    if (a_self->entry08->IsWorn_228c60()) {
        flag |= 0x1;
    }

    std::uint32_t playerHandle;
    if (a_self->ownerHandle10 != *g_player_93fef0->CreateRefHandle_2f60c0(&playerHandle)) {
        flag <<= 10;
    }
    return flag;
}
