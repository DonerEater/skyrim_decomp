// Source exposure: mixed (community library source: JsonCpp, MIT; the pinned image listing).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp include/json/writer.h and src/lib_json/json_writer.cpp.
// Labels: v2
// StreamWriter, StreamWriterPtr, valueToQuotedStringN, sout_, write, sout, Factory, newStreamWriter, writeString, factory, StreamWriterBuilder, settings_, validate, invalid, setDefaults, settings, Writer, FastWriter, enableYAMLCompatibility, dropNullPlaceholders, omitEndingLineFeed, writeValue, document_, yamlCompatiblityEnabled_, dropNullPlaceholders_, omitEndingLineFeed_, StyledWriter, writeArrayValue, isMultineArray, pushValue, writeIndent, writeWithIndent, indent, unindent, writeCommentBeforeValue, writeCommentAfterValueOnSameLine, hasCommentForValue, normalizeEOL, ChildValues, childValues_, indentString_, rightMargin_, indentSize_, addChildValues_, StyledStreamWriter, indentation, out, indentation_, indented_, CommentStyle, Enum, None, Most, All, BuiltStyledStreamWriter, cs, colonSymbol, nullSymbol, endingLineFeedSymbol, cs_, colonSymbol_, nullSymbol_, endingLineFeedSymbol_, valueToString, valueToQuotedString: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
// Json, Value, root, key, value, text, Int, UInt, LargestInt, LargestUInt: from unmapped/support/Value.h, labelled there
#pragma once

#include <memory>
#include <ostream>
#include <set>
#include <string>
#include <vector>

#include "Value.h"

namespace Json {
// Writes a value to a stream.
class StreamWriter {
protected:
    std::ostream* sout_;  // 08

public:
    StreamWriter();
    virtual ~StreamWriter();
    virtual int write(Value const& root, std::ostream* sout) = 0;

    // Makes writers.
    class Factory {
    public:
        virtual ~Factory();
        virtual StreamWriter* newStreamWriter() const = 0;
    };
};

std::string writeString(StreamWriter::Factory const& factory, Value const& root);

// Makes writers from settings that stand in a value.
class StreamWriterBuilder : public StreamWriter::Factory {
public:
    Json::Value settings_;  // 08

    StreamWriterBuilder();
    virtual ~StreamWriterBuilder();
    virtual StreamWriter* newStreamWriter() const;
    bool validate(Json::Value* invalid) const;
    Value& operator[](std::string key);
    static void setDefaults(Json::Value* settings);
};
static_assert(sizeof(StreamWriterBuilder) == 0x30, "StreamWriterBuilder size");

// Writes a value to a text.
class Writer {
public:
    virtual ~Writer();
    virtual std::string write(const Value& root) = 0;
};

// Writes a value without any space or line break.
class FastWriter : public Writer {
public:
    FastWriter();
    // Destroys the writer.
    virtual ~FastWriter() {}
    void enableYAMLCompatibility();
    void dropNullPlaceholders();
    void omitEndingLineFeed();
    virtual std::string write(const Value& root);

private:
    void writeValue(const Value& value);

    std::string document_;         // 08
    bool yamlCompatiblityEnabled_; // 28
    bool dropNullPlaceholders_;    // 29
    bool omitEndingLineFeed_;      // 2A
};
static_assert(sizeof(FastWriter) == 0x30, "FastWriter size");

// Writes a value with indentation and comments to a text.
class StyledWriter : public Writer {
public:
    StyledWriter();
    // Destroys the writer.
    virtual ~StyledWriter() {}
    virtual std::string write(const Value& root);

private:
    void writeValue(const Value& value);
    void writeArrayValue(const Value& value);
    bool isMultineArray(const Value& value);
    void pushValue(const std::string& value);
    void writeIndent();
    void writeWithIndent(const std::string& value);
    // indent is not defined in these units: its body (0xa86c50) is on main under a neutral name, and its calls bind there.
    void indent();
    void unindent();
    void writeCommentBeforeValue(const Value& root);
    void writeCommentAfterValueOnSameLine(const Value& root);
    bool hasCommentForValue(const Value& value);
    static std::string normalizeEOL(const std::string& text);

    typedef std::vector<std::string> ChildValues;
    ChildValues childValues_;   // 08
    std::string document_;      // 20
    std::string indentString_;  // 40
    int rightMargin_;           // 60
    int indentSize_;            // 64
    bool addChildValues_;       // 68
};
static_assert(sizeof(StyledWriter) == 0x70, "StyledWriter size");

// Writes a value with indentation and comments to a stream.
class StyledStreamWriter {
public:
    StyledStreamWriter(std::string indentation = "\t");
    // Destroys the writer.
    ~StyledStreamWriter() {}
    void write(std::ostream& out, const Value& root);

private:
    void writeValue(const Value& value);
    void writeArrayValue(const Value& value);
    bool isMultineArray(const Value& value);
    void pushValue(const std::string& value);
    void writeIndent();
    void writeWithIndent(const std::string& value);
    void indent();
    void unindent();
    void writeCommentBeforeValue(const Value& root);
    void writeCommentAfterValueOnSameLine(const Value& root);
    bool hasCommentForValue(const Value& value);
    static std::string normalizeEOL(const std::string& text);

    typedef std::vector<std::string> ChildValues;
    ChildValues childValues_;   // 00
    std::ostream* document_;    // 18
    std::string indentString_;  // 20
    int rightMargin_;           // 40
    std::string indentation_;   // 48
    bool addChildValues_ : 1;   // 68
    bool indented_ : 1;         // 68
};
static_assert(sizeof(StyledStreamWriter) == 0x70, "StyledStreamWriter size");

// How much of a value's comments is written.
struct CommentStyle {
    // The choices.
    enum Enum {
        None,
        Most,
        All
    };
};

// Writes a value to a stream with the settings of a writer builder.
struct BuiltStyledStreamWriter : public StreamWriter {
    BuiltStyledStreamWriter(std::string const& indentation, CommentStyle::Enum cs, std::string const& colonSymbol,
                            std::string const& nullSymbol, std::string const& endingLineFeedSymbol);
    virtual int write(Value const& root, std::ostream* sout);

private:
    void writeValue(const Value& value);
    void writeArrayValue(const Value& value);
    bool isMultineArray(const Value& value);
    void pushValue(const std::string& value);
    void writeIndent();
    void writeWithIndent(const std::string& value);
    void indent();
    void unindent();
    void writeCommentBeforeValue(const Value& root);
    void writeCommentAfterValueOnSameLine(const Value& root);
    static bool hasCommentForValue(const Value& value);

    typedef std::vector<std::string> ChildValues;
    ChildValues childValues_;           // 10
    std::string indentString_;          // 28
    int rightMargin_;                   // 48
    std::string indentation_;           // 50
    CommentStyle::Enum cs_;             // 70
    std::string colonSymbol_;           // 78
    std::string nullSymbol_;            // 98
    std::string endingLineFeedSymbol_;  // B8
    bool addChildValues_ : 1;           // D8
    bool indented_ : 1;                 // D8
};
static_assert(sizeof(BuiltStyledStreamWriter) == 0xE0, "BuiltStyledStreamWriter size");

std::string valueToString(Int value);
std::string valueToString(UInt value);
std::string valueToString(LargestInt value);
std::string valueToString(LargestUInt value);
std::string valueToString(double value);
std::string valueToString(bool value);
std::string valueToQuotedString(const char* value);
std::string valueToQuotedStringN(const char* value, unsigned length);
void getValidWriterKeys(std::set<std::string>* valid_keys);
std::ostream& operator<<(std::ostream&, const Value& root);

// Owns a writer and deletes it at the end.
typedef std::auto_ptr<StreamWriter> StreamWriterPtr;
}  // namespace Json
