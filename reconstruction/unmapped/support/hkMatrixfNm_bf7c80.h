// Source exposure: mixed (names and declarations from the sibling decompilation; CommonLibSSE-NG declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation and, for the copy assignment, from CommonLibSSE-NG; adapted bodies are named below and in the .cpp.
// Adapted bodies: hkVector4f_bf7c80::operator= has the form of hkVector4::operator= in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp (MIT), as in bshavok/hkVector4_b06940.h
// operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4f_bf7c80, hkArray_bf7c80, setMul, setSize, setZero, addMul, begin: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the file named in the .cpp
// m_elements, m_numRows, m_numCols, m_data, m_size, m_capacityAndFlags, m_quad: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the file named in the .cpp
// hkMatrixfNm_bf7c80: STANDIN GUESS(low); the same matrix as hkMatrixfNm_bf6da0 (bshavok/hkMatrixfNm_bf6da0.h), whose elements are whole vectors here
// Broadcast_bf7c80, a_vector, a_factor, a_other: GUESS(low); names chosen here, for what each value holds
// numRows, numCols: GUESS(low)
#pragma once

#include <intrin.h>

// Four numbers that the processor adds and multiplies at once.
struct hkVector4f_bf7c80
{
    // Copies the four numbers in one step, as hkVector4::operator= of the accepted bshavok/hkVector4_b06940.h does.
    hkVector4f_bf7c80& operator=(const hkVector4f_bf7c80& a_other)
    {
        m_quad = a_other.m_quad;
        return *this;
    }
    // Sets the four numbers to zero.
    void setZero() { m_quad = _mm_setzero_ps(); }  // clears four numbers at once
    // Adds the product of a factor and another vector.
    void addMul(const __m128 a_factor, const hkVector4f_bf7c80& a_other) { m_quad = _mm_add_ps(m_quad, _mm_mul_ps(a_factor, a_other.m_quad)); }  // works on four numbers at once

    __m128 m_quad;  // 00
};

// The array that holds the numbers of a matrix, column by column.
template <typename T>
struct hkArray_bf7c80
{
    // Gives the first element.
    T* begin() { return m_data; }
    // Gives the first element of a constant array.
    const T* begin() const { return m_data; }

    T*  m_data;              // 00
    int m_size;              // 08
    int m_capacityAndFlags;  // 0C
};

// A matrix of any size; each column is padded to whole vectors.
struct hkMatrixfNm_bf7c80
{
    void setSize(int numRows, int numCols);  // callee at 0xbf6b10, declared only
    void setMul(const hkMatrixfNm_bf7c80& a, const hkMatrixfNm_bf7c80& b);  // compared: 0xbf7c80

    hkArray_bf7c80<hkVector4f_bf7c80> m_elements;  // 00
    int                               m_numRows;   // 10
    int                               m_numCols;   // 14
};
static_assert(sizeof(hkMatrixfNm_bf7c80) == 0x18, "hkMatrixfNm_bf7c80 size");

// One number of a vector in all four places.
template <int I>
inline __m128 Broadcast_bf7c80(const hkVector4f_bf7c80& a_vector)
{
    return _mm_shuffle_ps(a_vector.m_quad, a_vector.m_quad, _MM_SHUFFLE(I, I, I, I));  // copies one number into all places
}
