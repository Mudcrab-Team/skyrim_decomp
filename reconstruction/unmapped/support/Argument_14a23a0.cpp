// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSScript::ByteCode::Argument::ReadBitStream.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14a23a0 BSScript::ByteCode::Argument::ReadBitStream
// CI hash: 0x14a23a0 ?ReadBitStream@Argument@ByteCode@BSScript@@SA_NAEAV123@AEAUBitReader14a3ab0@@II@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_9_f4.cpp:7
// Adapted bodies: BSScript::ByteCode::Argument::ReadBitStream, from that file of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Argument_14a23a0.h"

#include <cstdint>
#include <new>

// Reads the kind of an operand and then its value from the stream.
bool BSScript::ByteCode::Argument::ReadBitStream(Argument& a_out, BitReader14a3ab0& a_source, std::uint32_t a_localVarBits,
                                                 std::uint32_t a_memberVarBits)
{
    bool success = true;
    const Type type = static_cast<Type>(ReadBits<3>(a_source));
    const Type previous = a_out.type;
    a_out.type = type;
    if (!IsString(type)) {
        if (IsString(previous)) {
            reinterpret_cast<BSFixedString*>(a_out.value)->~BSFixedString();
        }
        std::uint32_t& value = *reinterpret_cast<std::uint32_t*>(a_out.value);
        switch (type) {
        case None:
            break;
        case Integer: {
            std::uint32_t magnitude = static_cast<std::uint32_t>(Function14a3ab0(&a_source, 6));
            if (!(magnitude & 32)) {
                magnitude += static_cast<std::uint32_t>(Function14a3ab0(&a_source, 9) << 5);
                if (!(magnitude & 8192)) {
                    magnitude += static_cast<std::uint32_t>(Function14a3ab0(&a_source, 19) << 13);
                } else {
                    magnitude &= 8191;
                }
            } else {
                magnitude &= 31;
            }
            int result;
            if (magnitude & 1) {
                result = -1 - (magnitude >> 1);
            } else {
                result = magnitude >> 1;
            }
            value = result;
            break;
        }
        case Float:
            value = static_cast<std::uint32_t>(ReadBits<32>(a_source));
            break;
        case Boolean:
            value = static_cast<std::uint32_t>(Function14a3ab0(&a_source, 1));
            break;
        case Local:
            value = static_cast<std::uint32_t>(Function14a3ab0(&a_source, a_localVarBits));
            break;
        case Member:
            value = static_cast<std::uint32_t>(Function14a3ab0(&a_source, a_memberVarBits));
            break;
        default:
            success = false;
        }
    } else {
        std::uint64_t storage = ReadBits<62>(a_source) << 2;
        const BSFixedString& string = reinterpret_cast<const BSFixedString&>(storage);
        if (IsString(previous)) {
            reinterpret_cast<BSFixedString*>(a_out.value)->Copy(string);
        } else {
            ::new (a_out.value) BSFixedString(string);
        }
    }
    return success;
}
