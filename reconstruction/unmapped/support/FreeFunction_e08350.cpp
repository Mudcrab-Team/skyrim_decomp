// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through HighlighterPosIterator_e77690.h; community GArrayDataBase::ResizeNoConstruct through Arraye680f0_e680f0.h).
// Code origin: original reconstruction from the pinned image listing; helper methods follow reconstruction/thirdparty/scaleform/Arraye680f0_e680f0.h, reconstruction/thirdparty/scaleform/GlyphLinee087c0.h and reconstruction/unmapped/support/FreeFunction_e4cf30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe08350 Snapshot_e08350::Functione08350
// Adapted bodies: TextCharRefArray_e08350::ResizeNoConstruct in FreeFunction_e08350.h follows Arraye680f0::ResizeNoConstruct in reconstruction/thirdparty/scaleform/Arraye680f0_e680f0.h (adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 96, MIT).
#include "FreeFunction_e08350.h"

// Appends the characters from a static text object's line buffer into this snapshot and records the object and character count.
void Snapshot_e08350::Functione08350(TextChar_e08350* a_text)
{
    TextCharRef_e08350 entry(a_text, 0);

    float prevCoord = 0.0f;
    bool firstLine = true;

    for (LineIter_e08350 lineIter(&a_text->linesA0); !lineIter.IsFinished(); ++lineIter) {
        GlyphLine_e08350* line = *lineIter;
        const float coord = static_cast<float>(line->GetOffsetX());

        if (!firstLine && coord == prevCoord) {
            buffer18.AppendChar_cfdb70(0x0A);
        } else if (firstLine) {
            prevCoord = coord;
        }

        GlyphIter_e08350 glyphIter = line->Begin();
        FontData_e08350* fontData = glyphIter.GetFont()->data18;
        if (fontData == nullptr) {
            continue;
        }

        for (; !glyphIter.IsFinished(); ++glyphIter) {
            const std::int32_t glyphIndex = glyphIter.glyph00->GetIndex();
            const std::int32_t ch = fontData->GetCharValue(glyphIndex);
            if (ch != -1) {
                ++entry.charCount08;
                buffer18.AppendChar_cfdb70(ch);
            }
        }

        firstLine = false;
    }

    refs00.PushBack(entry);
}
