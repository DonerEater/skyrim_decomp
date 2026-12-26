// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Connections_1347790, ConnectionsBase_1347790, ConnectionSink_1347790, Connection_1347790, Find, Function1347790, Function1348120, Slot00 to Slot03, a_id, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Connection_1347790
{
public:
    virtual void Slot00(std::uint32_t a_id, std::uint32_t a_value);  // 00
    virtual void Slot01();                                          // 01
    virtual void Slot02();                                          // 02
    virtual void Slot03(std::uint32_t a_id, std::uint32_t a_value);  // 03
};

class ConnectionsBase_1347790
{
public:
    virtual ~ConnectionsBase_1347790();
};

// Is told about events of a connection.
class ConnectionSink_1347790
{
public:
    virtual void Function1347790(std::uint32_t a_id, std::uint32_t a_value);
    virtual void Slot01();
    virtual void Slot02();
    virtual void Function1348120(std::uint32_t a_id, std::uint32_t a_value);
};

class Connections_1347790 : public ConnectionsBase_1347790, public ConnectionSink_1347790
{
public:
    void Function1347790(std::uint32_t a_id, std::uint32_t a_value) override;  // compared: 0x1347790
    void Function1348120(std::uint32_t a_id, std::uint32_t a_value) override;  // compared: 0x1348120

    Connection_1347790* Find(std::uint32_t a_id);  // callee at 0x13477c0
};
