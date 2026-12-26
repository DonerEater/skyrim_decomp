// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// KeywordForm_941170, Form_941170, AlchemyForm_941170, GetKeyword_941170, Function941170: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct KeywordForm_941170
{
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual bool HasKeyword(void* a_keyword) const;
};

struct Form_941170
{
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void VFunc2F();
    virtual void VFunc30();
    virtual void VFunc31();
    virtual void VFunc32();
    virtual void VFunc33();
    virtual void VFunc34();
    virtual void VFunc35();
    virtual void VFunc36();
    virtual void VFunc37();
    virtual void VFunc38();
    virtual void VFunc39();
    virtual void VFunc3A();
    virtual void VFunc3B();
    virtual void VFunc3C();
    virtual void VFunc3D();
    virtual void VFunc3E();
    virtual void VFunc3F();
    virtual void VFunc40();
    virtual void VFunc41();
    virtual void VFunc42();
    virtual void VFunc43();
    virtual void VFunc44();
    virtual void VFunc45();
    virtual void VFunc46();
    virtual void VFunc47();
    virtual void VFunc48();
    virtual void VFunc49();
    virtual void VFunc4A();
    virtual void VFunc4B();
    virtual void VFunc4C();
    virtual void VFunc4D();
    virtual void VFunc4E();
    virtual void VFunc4F();
    virtual void VFunc50();
    virtual void VFunc51();
    virtual void VFunc52();
    virtual void VFunc53();
    virtual void VFunc54();
    virtual void VFunc55();
    virtual void VFunc56();
    virtual void VFunc57();
    virtual void VFunc58();
    virtual void VFunc59();
    virtual void VFunc5A();
    virtual void VFunc5B();
    virtual void VFunc5C();

    std::uint64_t      field08;
    std::uint64_t      field10;
    std::uint16_t      field18;
    std::uint8_t       formType;
    std::uint8_t       field1B[5];
    std::uint64_t      words20[4];
    KeywordForm_941170 keywordForm;
};
static_assert(offsetof(Form_941170, formType) == 0x1A, "Form_941170::formType");
static_assert(offsetof(Form_941170, keywordForm) == 0x40, "Form_941170::keywordForm");

struct AlchemyForm_941170 : Form_941170
{
    virtual bool IsFood() const;  // slot 0x5D (offset 0x2E8)
};

void* GetKeyword_941170(std::uint32_t a_id);  // callee: 0x154440

std::uint32_t Function941170(Form_941170* a_form);  // compared: 0x941170
