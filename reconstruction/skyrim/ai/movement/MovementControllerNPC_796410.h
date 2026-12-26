// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerNPC, MovementControllerNPC::Unk_0B: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementInterface, IMovementSetSprinting, Function10, GetInterfaceName79ad20, QueryInterface, QueryInterfaceRaw: GUESS(low)
#pragma once

#include <cstdint>

class IMovementInterface
{
public:
    virtual ~IMovementInterface() = default;
};

class IMovementSetSprinting : public IMovementInterface
{
public:
    virtual void Slot01() = 0;
    virtual bool Function10() = 0;
};

const void* GetInterfaceName79ad20();

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC() = default;
    virtual void Unk_01() = 0;
    virtual IMovementInterface* QueryInterfaceRaw(const void* a_name) = 0;
    virtual void Unk_03() = 0;
    virtual void Unk_04() = 0;
    virtual void Unk_05() = 0;
    virtual void Unk_06() = 0;
    virtual void Unk_07() = 0;
    virtual void Unk_08() = 0;
    virtual void Unk_09() = 0;
    virtual void Unk_0A() = 0;
    virtual bool Unk_0B();  // compared: 0x796410

    template <class T>
    T* QueryInterface()
    {
        return static_cast<T*>(QueryInterfaceRaw(GetInterfaceName79ad20()));
    }
};
