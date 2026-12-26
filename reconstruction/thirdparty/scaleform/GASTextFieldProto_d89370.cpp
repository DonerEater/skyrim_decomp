// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: CollectedPtr::~CollectedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77.
// 0xd89370 GASTextFieldProto::setNewTextFormat
// 0xd89740 GASTextFieldProto::getNewTextFormat
// 0xd8a090 GASTextFieldProto::getCharIndexAtPoint
// 0xd8a4a0 GASTextFieldProto::getLineOffset
// 0xd8b430 GASTextFieldProto::appendHtml
// 0xd8b570 GASTextFieldProto::copyToClipboard
// 0xd8b690 GASTextFieldProto::cutToClipboard
// 0xd8b7e0 GASTextFieldProto::pasteFromClipboard
// CI hash: 0xd89370 ?setNewTextFormat@GASTextFieldProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd89740 ?getNewTextFormat@GASTextFieldProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd8a090 ?getCharIndexAtPoint@GASTextFieldProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd8a4a0 ?getLineOffset@GASTextFieldProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd8b430 ?appendHtml@GASTextFieldProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd8b570 ?copyToClipboard@GASTextFieldProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd8b690 ?cutToClipboard@GASTextFieldProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd8b7e0 ?pasteFromClipboard@GASTextFieldProto@@SAXAEBVGASFnCall@@@Z
#include "GASTextFieldProto_d89370.h"

// Changes the formats for new text by what the TextFormat object of the argument sets. Fields with a style sheet keep theirs.
void GASTextFieldProto::setNewTextFormat(const GASFnCall& a_call)
{
    if (!a_call.thisPtr || a_call.thisPtr->GetObjectType() != kObjectType_TextField) {
        return;
    }

    GFxEditTextCharacter* field = static_cast<GFxEditTextCharacter*>(a_call.thisPtr);
    if (field->HasStyleSheet()) {
        return;
    }
    if (a_call.argCount >= 1) {
        GASObject* object = a_call.Arg(0).ToObject_d0e3b0(a_call.env);
        if (object && object->GetObjectType() == kObjectType_TextFormat) {
            GASTextFormatObject* format = static_cast<GASTextFormatObject*>(object);
            const TextFormat* textFormat = field->document->text->newTextFormat;
            const ParagraphFormat* paragraphFormat = field->document->text->newParagraphFormat;
            // NOTE: the document is read before each new format is made, and read again for the second one, as in the original.
            TextDocument* document = field->document;
            document->SetNewTextFormat(textFormat->Merge_dffb60(format->textFormat));
            document = field->document;
            document->SetNewParagraphFormat(paragraphFormat->Merge_e00070(format->paragraphFormat));
        }
    }
}

// Returns the formats for new text as a new TextFormat object.
void GASTextFieldProto::getNewTextFormat(const GASFnCall& a_call)
{
    if (a_call.thisPtr && a_call.thisPtr->GetObjectType() == kObjectType_TextField) {
        GFxEditTextCharacter* field = static_cast<GFxEditTextCharacter*>(a_call.thisPtr);
        const TextFormat* textFormat = field->document->text->newTextFormat;
        const ParagraphFormat* paragraphFormat = field->document->text->newParagraphFormat;
        CollectedPtr<GASTextFormatObject> format(new (a_call.env->stringContext.globalContext->heap) GASTextFormatObject(a_call.env));
        if (textFormat) {
            format->SetTextFormat_dcaa70(&a_call.env->stringContext, *textFormat);
        }
        if (paragraphFormat) {
            format->SetParagraphFormat_dca300(&a_call.env->stringContext, *paragraphFormat);
        }
        a_call.result->SetAsObject_d0d6d0(format.get());
    } else {
        a_call.result->SetUndefined();
    }
}

// Returns the place of the character at the point of the arguments in the text, or -1.
void GASTextFieldProto::getCharIndexAtPoint(const GASFnCall& a_call)
{
    if (!a_call.thisPtr || a_call.thisPtr->GetObjectType() != kObjectType_TextField) {
        return;
    }

    GFxEditTextCharacter* field = static_cast<GFxEditTextCharacter*>(a_call.thisPtr);
    if (a_call.argCount >= 2) {
        const double x = a_call.Arg(0).ToNumber_d0e090(a_call.env);
        const double y = a_call.Arg(1).ToNumber_d0e090(a_call.env);
        TextDocument* document = field->document;
        const std::size_t index = document->GetCharIndexAtPoint_e4cb30(static_cast<float>(x * kTwipsPerPixel), static_cast<float>(y * kTwipsPerPixel));
        if (index != TextDocument::kNotFound) {
            a_call.result->SetAsNumber_d2e430(static_cast<double>(index));
        } else {
            a_call.result->SetAsNumber_d2e430(-1.0);
        }
    }
}

// Returns the place of the first character of a line in the text, or -1.
void GASTextFieldProto::getLineOffset(const GASFnCall& a_call)
{
    if (!a_call.thisPtr || a_call.thisPtr->GetObjectType() != kObjectType_TextField) {
        return;
    }

    GFxEditTextCharacter* field = static_cast<GFxEditTextCharacter*>(a_call.thisPtr);
    if (a_call.argCount >= 1) {
        const std::int32_t line = a_call.Arg(0).ToInt32_d0dfc0(a_call.env);
        if (line < 0) {
            a_call.result->SetAsNumber_d2e430(-1.0);
        } else {
            const std::size_t offset = field->document->GetLineOffset_e4d8d0(line);
            if (offset != TextDocument::kNotFound) {
                a_call.result->SetAsNumber_d2e430(static_cast<double>(offset));
            } else {
                a_call.result->SetAsNumber_d2e430(-1.0);
            }
        }
    }
}

// Adds the HTML text of the argument to the text. Fields with a style sheet are left alone.
void GASTextFieldProto::appendHtml(const GASFnCall& a_call)
{
    if (!a_call.thisPtr || a_call.thisPtr->GetObjectType() != kObjectType_TextField) {
        return;
    }

    GFxEditTextCharacter* field = static_cast<GFxEditTextCharacter*>(a_call.thisPtr);
    if (field->HasStyleSheet()) {
        return;
    }
    if (a_call.argCount >= 1) {
        ASConstString html = a_call.Arg(0).ToString(a_call.env);
        HtmlImageArray images(g_globalHeap3275ae0->GetAllocHeap(field));
        field->document->AppendHtml_e48610(html.GetText(), TextDocument::kMeasure, false, &images);
        if (images.size > 0) {
            field->LoadImages_d97610(images);
        }
        GFxMovieRoot* root = field->GetMovieRoot();
        if (root) {
            root->flags25e0 |= GFxMovieRoot::kFlag_400;
        }
    }
}

// Copies a part of the text to the clipboard. The optional arguments are: with formats or as plain text, the first place, and the place after the last one; without them the selection and the setting of the field count.
void GASTextFieldProto::copyToClipboard(const GASFnCall& a_call)
{
    if (!a_call.thisPtr || a_call.thisPtr->GetObjectType() != kObjectType_TextField) {
        return;
    }

    GFxEditTextCharacter* field = static_cast<GFxEditTextCharacter*>(a_call.thisPtr);
    TextEditor* editor = field->document->editor;
    if (editor) {
        bool withFormats = editor->UsesRichClipboard();
        std::uint32_t begin = static_cast<std::uint32_t>(editor->selection->GetBegin());
        std::uint32_t end = static_cast<std::uint32_t>(editor->selection->GetEnd());
        if (a_call.argCount >= 1) {
            withFormats = a_call.Arg(0).ToBool_d0dde0(a_call.env);
        }
        if (a_call.argCount >= 2) {
            begin = a_call.Arg(1).ToUInt32_d0eff0(a_call.env);
        }
        if (a_call.argCount >= 3) {
            end = a_call.Arg(2).ToUInt32_d0eff0(a_call.env);
        }
        editor->Copy_e51400(begin, end, withFormats);
    }
}

// Moves a part of the text to the clipboard. The optional arguments are: with formats or as plain text, the first place, and the place after the last one; without them the selection and the setting of the field count.
void GASTextFieldProto::cutToClipboard(const GASFnCall& a_call)
{
    if (!a_call.thisPtr || a_call.thisPtr->GetObjectType() != kObjectType_TextField) {
        return;
    }

    GFxEditTextCharacter* field = static_cast<GFxEditTextCharacter*>(a_call.thisPtr);
    TextEditor* editor = field->document->editor;
    if (editor) {
        bool withFormats = editor->UsesRichClipboard();
        std::uint32_t begin = static_cast<std::uint32_t>(editor->selection->GetBegin());
        std::uint32_t end = static_cast<std::uint32_t>(editor->selection->GetEnd());
        if (a_call.argCount >= 1) {
            withFormats = a_call.Arg(0).ToBool_d0dde0(a_call.env);
        }
        if (a_call.argCount >= 2) {
            begin = a_call.Arg(1).ToUInt32_d0eff0(a_call.env);
        }
        if (a_call.argCount >= 3) {
            end = a_call.Arg(2).ToUInt32_d0eff0(a_call.env);
        }
        editor->Cut_e51570(begin, end, withFormats);
        GFxMovieRoot* root = field->GetMovieRoot();
        if (root) {
            root->flags25e0 |= GFxMovieRoot::kFlag_400;
        }
    }
}

// Replaces a part of the text by the text of the clipboard. The optional arguments are: with formats or as plain text, the first place, and the place after the last one; without them the selection and the setting of the field count.
void GASTextFieldProto::pasteFromClipboard(const GASFnCall& a_call)
{
    if (!a_call.thisPtr || a_call.thisPtr->GetObjectType() != kObjectType_TextField) {
        return;
    }

    GFxEditTextCharacter* field = static_cast<GFxEditTextCharacter*>(a_call.thisPtr);
    TextEditor* editor = field->document->editor;
    if (editor) {
        bool withFormats = editor->UsesRichClipboard();
        std::uint32_t begin = static_cast<std::uint32_t>(editor->selection->GetBegin());
        std::uint32_t end = static_cast<std::uint32_t>(editor->selection->GetEnd());
        if (a_call.argCount >= 1) {
            withFormats = a_call.Arg(0).ToBool_d0dde0(a_call.env);
        }
        if (a_call.argCount >= 2) {
            begin = a_call.Arg(1).ToUInt32_d0eff0(a_call.env);
        }
        if (a_call.argCount >= 3) {
            end = a_call.Arg(2).ToUInt32_d0eff0(a_call.env);
        }
        editor->Paste_e53160(begin, end, withFormats);
        GFxMovieRoot* root = field->GetMovieRoot();
        if (root) {
            root->flags25e0 |= GFxMovieRoot::kFlag_400;
        }
    }
}
