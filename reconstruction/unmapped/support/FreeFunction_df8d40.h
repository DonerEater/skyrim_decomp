// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondf8d40, Manager_df8d40, Handle_df8d40, Attach, a_manager, a_object, manager, object, Slot00: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

// Looks after objects that others hold.
class Manager_df8d40
{
public:
    constexpr Manager_df8d40() = default;
    ~Manager_df8d40();  // the cleanup of the static object calls it

    virtual void Slot00();                // 00
    virtual void Attach(void* a_object);  // 01
};

// An object together with the manager that looks after it.
struct Handle_df8d40
{
    Handle_df8d40() :
        manager(nullptr), object(nullptr)
    {
    }
    Handle_df8d40(Manager_df8d40* a_manager, void* a_object)
    {
        a_manager->Attach(a_object);
        manager = a_manager;
        object = a_object;
    }

    Manager_df8d40* manager;  // 00
    void*           object;   // 08
};

Handle_df8d40 Functiondf8d40(void* a_object);  // compared: 0xdf8d40
