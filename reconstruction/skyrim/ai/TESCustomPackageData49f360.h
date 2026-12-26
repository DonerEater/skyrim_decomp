// Source exposure: mixed (community declarations; CrashLogger names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCustomPackageData49f360: GUESS(low) STANDIN; partial view of TESCustomPackageData, which TESPackage::GetCustomPackageData gives the callers
// PursueWithFourParameters, PursueWithThreeParameters: GUESS(low); one for each of two package types, both make a pursue procedure
// FixedString49f360, BGSPackageDataList49f360, ProcedureTreeItem49f360, ProcedureBase49f360: GUESS(low) STANDIN; partial views of BSFixedString, BGSPackageDataList, BGSProcedureTreeProcedure and BGSProcedureBase. The merged BGSProcedureBase.h declares slot 33 without its parameter and the parameter array without functions
// ParameterArray49f360, ParameterArray49f360::SetParamByUID: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view of BGSProcedureBase::ParameterArray, with the name CrashLogger gives the callee at 0x45c600
// ParameterArray49f360::StoreUIDs, FixedString49f360::text: GUESS(low)
// CreateProcedure472700, CreateTreeItem48d100: GUESS(low); the callees make an object by the name of its class. The merged skyrim/ai/BGSProcedureTreeProcedure_48a490.h declares the first one with void*
// g_text18cf178, g_procedureItemName: GUESS(low) STANDIN
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot30, Slot31, Slot32, Slot33: GUESS(low); placeholders by slot number
// TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only a pointer to it is kept
// SetProcedure, parameters, unk00, unk08, unk10, unk18, unk28: GUESS(low)
// TESCustomPackageData::data, TESCustomPackageData::procedureTree, TESCustomPackageData::templateParent, TESCustomPackageData::version: CRASHLOGGER_PDB(59818@2026.10.24)
// a_text, a_name, a_list, a_index, a_uid, a_flag, a_procedure: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESPackage;

// A string whose equal texts share one buffer.
class FixedString49f360
{
public:
    FixedString49f360(const char* a_text);  // callee at 0xeb0f90
    ~FixedString49f360();                   // callee at 0xeb1100

    const char* text;  // 00
};

class BGSPackageDataList49f360
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// The package data a procedure takes as its parameters, by the number of the data in the package's list.
class ParameterArray49f360
{
public:
    void StoreUIDs(const BGSPackageDataList49f360* a_list);     // callee at 0x45c550
    void SetParamByUID(std::uint32_t a_index, std::uint8_t a_uid);  // callee at 0x45c600

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

class ProcedureBase49f360
{
public:
    virtual ~ProcedureBase49f360();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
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
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33(bool a_flag);

    ParameterArray49f360 parameters;  // 08
};
static_assert(offsetof(ProcedureBase49f360, parameters) == 0x08, "parameters offset");

// A node of the package's procedure tree that runs one procedure.
class ProcedureTreeItem49f360
{
public:
    void SetProcedure(ProcedureBase49f360* a_procedure);  // callee at 0x48a840
};

ProcedureBase49f360*     CreateProcedure472700(const FixedString49f360& a_name);  // callee at 0x472700
ProcedureTreeItem49f360* CreateTreeItem48d100(const FixedString49f360& a_name);   // callee at 0x48d100

extern const char              g_text18cf178[];      // data at 0x18cf178
extern const FixedString49f360 g_procedureItemName;  // data at 0x31ec988

class TESCustomPackageData49f360
{
public:
    void PursueWithFourParameters();
    void PursueWithThreeParameters();

    std::uint64_t            unk00;           // 00
    BGSPackageDataList49f360 data;            // 08
    ProcedureTreeItem49f360* procedureTree;   // 20
    std::uint64_t            unk28;           // 28
    TESPackage*              templateParent;  // 30
    std::uint16_t            version;         // 38
};
static_assert(offsetof(TESCustomPackageData49f360, procedureTree) == 0x20, "procedureTree offset");
static_assert(offsetof(TESCustomPackageData49f360, templateParent) == 0x30, "templateParent offset");
