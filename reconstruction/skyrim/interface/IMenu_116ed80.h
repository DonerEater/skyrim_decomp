// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, FxDelegateHandler, FxDelegate, GFxMovieView, GPtr: EXE_RTTI
// IMenu::uiMovie, IMenu::fxDelegate, GPtr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountImplCore::~GRefCountImplCore, FxDelegate::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieView::IsAvailable, GFxMovieView::Invoke, GFxValue, a_pathToVar, a_methodName, a_result, a_args, a_numArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountImplCore, GFxMovieView::Slot01 to Slot44, GFxMovieView::ReleaseMovie, IMenu::unk08, IMenu::unk18: GUESS(low)
// GPtr::ptr: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>
#include <cstddef>

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    std::uint8_t unk08[8];
};

class FxDelegate
{
public:
    void Release();
};

class GFxValue;

class GFxMovieView
{
public:
    virtual ~GFxMovieView();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    // slot 0x0A
    virtual bool IsAvailable(const char* a_pathToVar) const;
    virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16();
    // slot 0x17
    virtual bool Invoke(const char* a_methodName, GFxValue* a_result, const GFxValue* a_args, std::uint32_t a_numArgs);
    virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44();
    // slot 0x45
    virtual void ReleaseMovie();
};

template <class T>
class GPtr
{
public:
    ~GPtr()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    T* ptr;
};

template <>
class GPtr<GFxMovieView>
{
public:
    ~GPtr()
    {
        if (ptr) {
            ptr->ReleaseMovie();
        }
    }

    GFxMovieView* ptr;
};

class FxDelegateHandler : public GRefCountImplCore
{
public:
    ~FxDelegateHandler() override {}
};

class IMenu : public FxDelegateHandler
{
public:
    ~IMenu() override;  // compared: 0x116ed80

    // 0x10
    GPtr<GFxMovieView> uiMovie;
    std::uint8_t unk18[0x10];
    // 0x28
    GPtr<FxDelegate> fxDelegate;
};
static_assert(offsetof(IMenu, fxDelegate) == 0x28, "fxDelegate offset");
