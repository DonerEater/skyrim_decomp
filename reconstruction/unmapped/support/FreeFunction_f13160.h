// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf13070 (reconstruction/unmapped/support/Ownerf13070_f13070.cpp).
// SPDX-License-Identifier: CC0-1.0
// Functionf13160, Listenerf13160, Listenerf13160::Unk_05, Listenerf13160::Notifyf13160: GUESS(low); placeholder names
#pragma once

#include "Ownerf13070_f13070.h"

// View of a registered listener with two more virtual slots than the merged declaration.
class Listenerf13160 : public Listenerf13070
{
public:
    virtual void Unk_05();        // 05
    virtual void Notifyf13160();  // 06
};

void Functionf13160();  // compared: 0xf13160
