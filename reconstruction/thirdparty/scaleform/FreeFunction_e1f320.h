// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// TextureGlyphData, TextureGlyph, GlyphVisitor: STANDIN GUESS(low)
// VisitTextureGlyphs, TextureGlyphData::glyphs, TextureGlyphData::glyphCount: GUESS(low)
// GlyphVisitor::Slot00, GlyphVisitor::Visit, TextureGlyph::unk00: GUESS(low)
// unk00, unk08, unk0C, unk10, unk18, unk20, unk24, unk28, unk2C, unk30, unk34: GUESS(low)
// data, visitor, index, glyph, total, i: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

// One glyph cut from a texture. The fields are those that 0xe1f520 sets on a new glyph and assigns to each element.
struct TextureGlyph {
    virtual void Slot00();  // 00, the table pointer

    std::int32_t  unk08;  // 08, set to 1 on a new glyph
    std::uint32_t unk0C;  // 0C, not set there
    std::uint32_t unk10;  // 10, the kind of handle in unk18; unk18 is released only when it is 0
    void*         unk18;  // 18
    float         unk20;  // 20
    float         unk24;  // 24
    float         unk28;  // 28
    float         unk2C;  // 2C
    float         unk30;  // 30
    float         unk34;  // 34
};
static_assert(sizeof(TextureGlyph) == 0x38, "TextureGlyph size");

// What the walk calls for each glyph.
class GlyphVisitor {
public:
    virtual void Slot00();
    // Called once per glyph with its index.
    virtual void Visit(std::uint32_t index, TextureGlyph* glyph);
};

// The glyph array of a font and its count.
struct TextureGlyphData {
    std::uint8_t  unk00[0x28];
    TextureGlyph* glyphs;
    std::uint64_t glyphCount;
};

// Hands every texture glyph to the visitor in order.
void VisitTextureGlyphs(TextureGlyphData* data, GlyphVisitor* visitor);  // compared: 0xe1f320

static_assert(offsetof(TextureGlyphData, glyphs) == 0x28, "glyphs sit at 0x28");
static_assert(offsetof(TextureGlyphData, glyphCount) == 0x30, "glyphCount sits at 0x30");
