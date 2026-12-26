// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SingletonObject_10c35e0, SingletonBase10c35e0, InstanceHolder10c35e0, instance: GUESS(low) STANDIN; the base is a Havok class by the place of its virtual table
#pragma once

class SingletonObject_10c35e0;

// The base with the virtual table; its class is not identified.
class SingletonBase10c35e0
{
public:
    virtual ~SingletonBase10c35e0() {}
};

// Forgets the one instance when it goes.
class InstanceHolder10c35e0
{
public:
    ~InstanceHolder10c35e0() { instance = nullptr; }

    static SingletonObject_10c35e0* instance;  // external: 0x3338b08
};

class SingletonObject_10c35e0 : public SingletonBase10c35e0, public InstanceHolder10c35e0
{
public:
    ~SingletonObject_10c35e0() override;  // compared: 0x10c35e0
};
