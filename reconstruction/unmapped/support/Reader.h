// Source exposure: mixed (community library source: JsonCpp, MIT; the pinned image listing).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp include/json/features.h and reader.h and from src/lib_json/json_reader.cpp.
// Labels: v2
// Features, all, strictMode, allowComments_, strictRoot_, allowDroppedNullPlaceholders_, allowNumericKeys_, c, top, push, node, pop, Reader, Char, Location, StructuredError, offset_start, offset_limit, message, features, parse, document, collectComments, beginDoc, endDoc, is, getFormatedErrorMessages, getFormattedErrorMessages, getStructuredErrors, pushError, extra, good, TokenType, tokenEndOfStream, tokenObjectBegin, tokenObjectEnd, tokenArrayBegin, tokenArrayEnd, tokenString, tokenNumber, tokenTrue, tokenFalse, tokenNull, tokenArraySeparator, tokenMemberSeparator, tokenComment, tokenError, Token, end_, ErrorInfo, token_, message_, extra_, Errors, readToken, token, skipSpaces, match, pattern, patternLength, readComment, readCStyleComment, readCppStyleComment, readString, readNumber, readValue, readObject, readArray, decodeNumber, decoded, decodeString, decodeDouble, decodeUnicodeCodePoint, unicode, decodeUnicodeEscapeSequence, addError, recoverFromError, skipUntilToken, addErrorAndRecover, skipUntilSpace, currentValue, getNextChar, getLocationLineAndColumn, line, column, addComment, skipCommentTokens, Nodes, nodes_, errors_, document_, begin_, lastValueEnd_, lastValue_, commentsBefore_, features_, collectComments_, OurFeatures, allowSingleQuotes_, failIfExtra_, rejectDupKeys_, stackLimit_, OurReader, readStringSingleQuote, stackDepth_, CharReader, errs, Factory, newCharReader, CharReaderBuilder, settings_, validate, invalid, setDefaults, settings, parseFromStream: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
// NodeStack: GUESS(low); our small stand-in for the standard stack of the library, over the same deque
// back, pop_back: declared in the included header deque
// Json, empty, Value, root, value, type_, start_, current, end, location, begin, CommentPlacement, placement, current_, key: from unmapped/support/Value.h, labelled there
#pragma once

#include <deque>
#include <istream>
#include <set>
#include <string>
#include <vector>

#include "Value.h"

namespace Json {
// What the first reader accepts beside strict documents.
class Features {
public:
    static Features all();
    static Features strictMode();
    Features();

    bool allowComments_;                 // 00
    bool strictRoot_;                    // 01
    bool allowDroppedNullPlaceholders_;  // 02
    bool allowNumericKeys_;              // 03
};
static_assert(sizeof(Features) == 0x4, "Features size");

// The values that are being read, the innermost on top: the standard stack over a deque.
class NodeStack {
public:
    // Says whether no value is being read.
    bool empty() const { return c.empty(); }
    // Returns the innermost value.
    Value*& top() { return c.back(); }
    // Enters a value.
    void push(Value*&& node) { c.push_back(std::move(node)); }
    // Leaves the innermost value.
    void pop() { c.pop_back(); }

private:
    std::deque<Value*> c;  // 00
};

// Reads a document with the first set of options.
class Reader {
public:
    typedef char Char;
    typedef const Char* Location;

    // One error with the part of the document it belongs to.
    struct StructuredError {
        size_t offset_start;  // 00
        size_t offset_limit;  // 08
        std::string message;  // 10
    };

    Reader();
    Reader(const Features& features);
    bool parse(const std::string& document, Value& root, bool collectComments = true);
    bool parse(const char* beginDoc, const char* endDoc, Value& root, bool collectComments = true);
    bool parse(std::istream& is, Value& root, bool collectComments = true);
    std::string getFormatedErrorMessages() const;
    std::string getFormattedErrorMessages() const;
    std::vector<StructuredError> getStructuredErrors() const;
    bool pushError(const Value& value, const std::string& message);
    bool pushError(const Value& value, const std::string& message, const Value& extra);
    bool good() const;

private:
    // The kinds of a token.
    enum TokenType {
        tokenEndOfStream = 0,
        tokenObjectBegin,
        tokenObjectEnd,
        tokenArrayBegin,
        tokenArrayEnd,
        tokenString,
        tokenNumber,
        tokenTrue,
        tokenFalse,
        tokenNull,
        tokenArraySeparator,
        tokenMemberSeparator,
        tokenComment,
        tokenError
    };

    // One token of the document.
    class Token {
    public:
        TokenType type_;  // 00
        Location start_;  // 08
        Location end_;    // 10
    };

    // One error, as it is kept while reading.
    class ErrorInfo {
    public:
        Token token_;          // 00
        std::string message_;  // 18
        Location extra_;       // 38
    };

    typedef std::deque<ErrorInfo> Errors;

    bool readToken(Token& token);
    void skipSpaces();
    bool match(Location pattern, int patternLength);
    bool readComment();
    bool readCStyleComment();
    bool readCppStyleComment();
    bool readString();
    void readNumber();
    bool readValue();
    bool readObject(Token& token);
    bool readArray(Token& token);
    bool decodeNumber(Token& token);
    bool decodeNumber(Token& token, Value& decoded);
    bool decodeString(Token& token);
    bool decodeString(Token& token, std::string& decoded);
    bool decodeDouble(Token& token);
    bool decodeDouble(Token& token, Value& decoded);
    bool decodeUnicodeCodePoint(Token& token, Location& current, Location end, unsigned int& unicode);
    bool decodeUnicodeEscapeSequence(Token& token, Location& current, Location end, unsigned int& unicode);
    bool addError(const std::string& message, Token& token, Location extra = 0);
    bool recoverFromError(TokenType skipUntilToken);
    bool addErrorAndRecover(const std::string& message, Token& token, TokenType skipUntilToken);
    void skipUntilSpace();
    Value& currentValue();
    Char getNextChar();
    void getLocationLineAndColumn(Location location, int& line, int& column) const;
    std::string getLocationLineAndColumn(Location location) const;
    void addComment(Location begin, Location end, CommentPlacement placement);
    void skipCommentTokens(Token& token);

    typedef NodeStack Nodes;
    Nodes nodes_;                 // 00
    Errors errors_;               // 28
    std::string document_;        // 50
    Location begin_;              // 70
    Location end_;                // 78
    Location current_;            // 80
    Location lastValueEnd_;       // 88
    Value* lastValue_;            // 90
    std::string commentsBefore_;  // 98
    Features features_;           // B8
    bool collectComments_;        // BC
};
static_assert(sizeof(Reader) == 0xC0, "Reader size");

// What the second reader accepts beside strict documents.
class OurFeatures {
public:
    static OurFeatures all();
    OurFeatures();

    bool allowComments_;                 // 00
    bool strictRoot_;                    // 01
    bool allowDroppedNullPlaceholders_;  // 02
    bool allowNumericKeys_;              // 03
    bool allowSingleQuotes_;             // 04
    bool failIfExtra_;                   // 05
    bool rejectDupKeys_;                 // 06
    int stackLimit_;                     // 08
};
static_assert(sizeof(OurFeatures) == 0xC, "OurFeatures size");

// Reads a document with the settings of a reader builder.
class OurReader {
public:
    typedef char Char;
    typedef const Char* Location;

    // One error with the part of the document it belongs to.
    struct StructuredError {
        size_t offset_start;  // 00
        size_t offset_limit;  // 08
        std::string message;  // 10
    };

    OurReader(OurFeatures const& features);
    bool parse(const char* beginDoc, const char* endDoc, Value& root, bool collectComments = true);
    std::string getFormattedErrorMessages() const;
    std::vector<StructuredError> getStructuredErrors() const;
    bool pushError(const Value& value, const std::string& message);
    bool pushError(const Value& value, const std::string& message, const Value& extra);
    bool good() const;

private:
    OurReader(OurReader const&);
    void operator=(OurReader const&);

    // The kinds of a token.
    enum TokenType {
        tokenEndOfStream = 0,
        tokenObjectBegin,
        tokenObjectEnd,
        tokenArrayBegin,
        tokenArrayEnd,
        tokenString,
        tokenNumber,
        tokenTrue,
        tokenFalse,
        tokenNull,
        tokenArraySeparator,
        tokenMemberSeparator,
        tokenComment,
        tokenError
    };

    // One token of the document.
    class Token {
    public:
        TokenType type_;  // 00
        Location start_;  // 08
        Location end_;    // 10
    };

    // One error, as it is kept while reading.
    class ErrorInfo {
    public:
        Token token_;          // 00
        std::string message_;  // 18
        Location extra_;       // 38
    };

    typedef std::deque<ErrorInfo> Errors;

    bool readToken(Token& token);
    void skipSpaces();
    bool match(Location pattern, int patternLength);
    bool readComment();
    bool readCStyleComment();
    bool readCppStyleComment();
    bool readString();
    bool readStringSingleQuote();
    void readNumber();
    bool readValue();
    bool readObject(Token& token);
    bool readArray(Token& token);
    bool decodeNumber(Token& token);
    bool decodeNumber(Token& token, Value& decoded);
    bool decodeString(Token& token);
    bool decodeString(Token& token, std::string& decoded);
    bool decodeDouble(Token& token);
    bool decodeDouble(Token& token, Value& decoded);
    bool decodeUnicodeCodePoint(Token& token, Location& current, Location end, unsigned int& unicode);
    bool decodeUnicodeEscapeSequence(Token& token, Location& current, Location end, unsigned int& unicode);
    bool addError(const std::string& message, Token& token, Location extra = 0);
    bool recoverFromError(TokenType skipUntilToken);
    bool addErrorAndRecover(const std::string& message, Token& token, TokenType skipUntilToken);
    void skipUntilSpace();
    Value& currentValue();
    Char getNextChar();
    void getLocationLineAndColumn(Location location, int& line, int& column) const;
    std::string getLocationLineAndColumn(Location location) const;
    void addComment(Location begin, Location end, CommentPlacement placement);
    void skipCommentTokens(Token& token);

    typedef NodeStack Nodes;
    Nodes nodes_;                 // 00
    Errors errors_;               // 28
    std::string document_;        // 50
    Location begin_;              // 70
    Location end_;                // 78
    Location current_;            // 80
    Location lastValueEnd_;       // 88
    Value* lastValue_;            // 90
    std::string commentsBefore_;  // 98
    int stackDepth_;              // B8
    OurFeatures const features_;  // BC
    bool collectComments_;        // C8
};
static_assert(sizeof(OurReader) == 0xD0, "OurReader size");

// Reads a document in one call.
class CharReader {
public:
    // Destroys a reader.
    virtual ~CharReader() {}
    virtual bool parse(char const* beginDoc, char const* endDoc, Value* root, std::string* errs) = 0;

    // Makes readers.
    class Factory {
    public:
        // Destroys a factory.
        virtual ~Factory() {}
        virtual CharReader* newCharReader() const = 0;
    };
};

// Makes readers from settings that stand in a value.
class CharReaderBuilder : public CharReader::Factory {
public:
    Json::Value settings_;  // 08

    CharReaderBuilder();
    virtual ~CharReaderBuilder();
    virtual CharReader* newCharReader() const;
    bool validate(Json::Value* invalid) const;
    Value& operator[](std::string key);
    static void setDefaults(Json::Value* settings);
    static void strictMode(Json::Value* settings);
};
static_assert(sizeof(CharReaderBuilder) == 0x30, "CharReaderBuilder size");

std::string normalizeEOL(const char* begin, const char* end);
std::string codePointToUTF8(unsigned int cp);
void getValidReaderKeys(std::set<std::string>* valid_keys);
bool parseFromStream(CharReader::Factory const&, std::istream&, Value* root, std::string* errs);
std::istream& operator>>(std::istream&, Value&);
}  // namespace Json
