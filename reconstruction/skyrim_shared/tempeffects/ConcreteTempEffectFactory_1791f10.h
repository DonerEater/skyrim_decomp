// Source exposure: mixed (the run-time type information of the image; the pinned image listing; CrashLogger PDB names, sibling and community declarations through the sources named below).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// ITempEffectFactory, ConcreteTempEffectFactory: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI STANDIN; partial views, named as in ReferenceEffect_5dbd50.h
// ITempEffectFactory::UnregisterFactory: SIBLING(fo4-private@1b765c70, author-permission); labelled as in ITempEffectFactory_4a97c0.h
// ModelReferenceEffect: EXE_RTTI
// g_ModelReferenceEffectFactory, a_type, TypeID: GUESS(low)
#pragma once

#include <cstdint>

class ModelReferenceEffect;

class ITempEffectFactory
{
public:
    virtual ~ITempEffectFactory() {}

    static void UnregisterFactory(std::uint8_t a_type);  // callee at 0x4a97c0
};

// Creates the temporary effects of one class. The constructor is only declared.
template <class T, std::uint8_t TypeID>
class ConcreteTempEffectFactory : public ITempEffectFactory
{
public:
    ConcreteTempEffectFactory();
    ~ConcreteTempEffectFactory() override { UnregisterFactory(TypeID); }
};
