// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the movie class follows skyrim/interface/ModManagerMenu_5b7f70.h of pull request 4577 at 5a0fb00bf7 (same contributor, MIT), with the parameters of two more slots
// Adapted bodies: GPtr::GPtr and GPtr::~GPtr follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieView, GFxMovieView::~GFxMovieView, GFxMovieView::CreateString, GFxMovieView::CreateObject, GFxMovieView::Release, a_value, a_string, a_className, a_args, a_numArgs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// GFxMovieView::AddRef, Slot01 to Slot44: GUESS(low); the slots before Release that the compared code does not call
// GPtr, GPtr::GPtr, GPtr::~GPtr, GPtr::_ptr, GPtr::get, T, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue: from skyrim/interface/GFxValue_9a8880.h, labelled there
#pragma once

#include <cstdint>

#include "GFxValue_9a8880.h"

// The movie of a menu; most slots are listed by number only. Declared again: the merged views stop short of slot 0x45,
// and those that reach it give the two slots that make values no parameters.
class GFxMovieView
{
public:
    virtual ~GFxMovieView();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void CreateString(GFxValue* a_value, const char* a_string);  // 0B
    virtual void Slot0C();
    virtual void CreateObject(GFxValue* a_value, const char* a_className = nullptr, const GFxValue* a_args = nullptr, std::uint32_t a_numArgs = 0);  // 0D
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Release();  // 45

    void AddRef();  // callee at 0xcf31e0
};

// Holds a reference to a Scaleform object. Declared again: no merged holder has a copy constructor that takes a
// reference.
template <class T>
class GPtr
{
public:
    // Holds the same object with a reference of its own.
    GPtr(const GPtr& a_rhs)
    {
        if (a_rhs._ptr) {
            a_rhs._ptr->AddRef();
        }
        _ptr = a_rhs._ptr;
    }

    // Gives the reference back.
    ~GPtr()
    {
        if (_ptr) {
            _ptr->Release();
        }
    }

    // The held object, or null.
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};
static_assert(sizeof(GPtr<GFxMovieView>) == 0x8, "GPtr size");
