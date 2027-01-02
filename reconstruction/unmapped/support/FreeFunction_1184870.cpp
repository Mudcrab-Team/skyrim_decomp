// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0x1184870 Function1184870
#include "FreeFunction_1184870.h"

// Builds text and paragraph formats from the optional bases and style parameters, then applies them to the view.
void Function1184870(
    DrawTextManager_1184870*       a_self,
    DocView_1184870*               a_view,
    const TextParams_1184870&      a_params,
    const TextFormat_1184870*      a_textFormat,
    const ParagraphFormat_1184870* a_paragraphFormat)
{
    TextFormat_1184870      textFormat(a_self->heap);
    ParagraphFormat_1184870 paragraphFormat;

    if (a_textFormat) {
        textFormat = *a_textFormat;
    }
    if (a_paragraphFormat) {
        paragraphFormat = *a_paragraphFormat;
    }

    textFormat.SetColor(a_params.color);

    switch (a_params.fontStyle) {
        case 0:
            textFormat.SetBold(false);
            textFormat.SetItalic(false);
            break;
        case 1:
            textFormat.SetBold(true);
            textFormat.SetItalic(false);
            break;
        case 2:
            textFormat.SetBold(false);
            textFormat.SetItalic(true);
            break;
        case 3:
            textFormat.SetBold(true);
            textFormat.SetItalic(true);
            break;
        default:
            break;
    }

    textFormat.SetFontList(a_params.fontName);
    textFormat.SetFontSize(a_params.fontSize);
    textFormat.SetUnderline(a_params.underline);

    ParagraphFormat_1184870::Alignment align;
    switch (a_params.alignment) {
        case 1:
            align = ParagraphFormat_1184870::kRight;
            break;
        case 2:
            align = ParagraphFormat_1184870::kCenter;
            break;
        case 3:
            align = ParagraphFormat_1184870::kJustify;
            break;
        default:
            align = ParagraphFormat_1184870::kLeft;
            break;
    }

    paragraphFormat.SetAlignment(align);
    paragraphFormat.SetIndent(a_params.indent);
    paragraphFormat.SetLeading(a_params.leading);
    paragraphFormat.SetLeftMargin(a_params.leftMargin);
    paragraphFormat.SetRightMargin(a_params.rightMargin);

    std::uint8_t verticalAlign;
    switch (a_params.verticalAlignment) {
        case 1:
            verticalAlign = 0x0Cu;
            break;
        case 2:
            verticalAlign = 0x08u;
            break;
        default:
            verticalAlign = 0x04u;
            break;
    }
    a_view->SetVAlignment(verticalAlign);
    a_view->stateFlags |= 0x01u;

    if (a_params.multiline) {
        a_view->layoutFlags |= 0x04u;
        if (a_params.wordWrap) {
            a_view->SetWordWrap();
        }
    }

    const std::size_t kEnd = static_cast<std::size_t>(-1);
    a_view->SetTextFormat(textFormat, 0, kEnd);
    a_view->SetParagraphFormat(paragraphFormat, 0, kEnd);
    a_view->styledText->SetDefaultTextFormat(textFormat);
    a_view->styledText->SetDefaultParagraphFormat(paragraphFormat);
}
