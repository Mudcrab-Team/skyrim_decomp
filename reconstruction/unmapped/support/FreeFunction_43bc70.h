// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the constructor, the addition and the assignment follow unmapped/support/Matrix43e0e0 and unmapped/support/Matrix_43df90.
// Function43bc70, Matrix43bc70, MatrixPairs43bc70, Resize, layers, values, rows, columns, a_rows, a_columns, a_other, a_factor, byteCount, product, sum, in, out, left, right, a_weight, a_first, a_second, a_result, a_copySecondLayer, kLayerCount43bc70, kPartCount43bc70, kCopiedLayer43bc70, kSizeCheckLine43bc70, g_sourceFile_18c0cc0: GUESS(low)
// Matrix43bc70 is declared again: the merged Matrix43e0e0 and Matrix_43df90 declare these operators out of line, and 0x43bc70 holds them itself.
// Function15a6bb0: from unmapped/support/FreeFunction_159f770.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <vector>

#include "FreeFunction_159f770.h"

extern const char g_sourceFile_18c0cc0[];  // data at 0x18c0cc0; the source file named when the check fails

constexpr std::int32_t kSizeCheckLine43bc70 = 372;
constexpr std::int32_t kLayerCount43bc70 = 2;
constexpr std::int32_t kPartCount43bc70 = 2;
constexpr std::int32_t kCopiedLayer43bc70 = 1;  // the layer that can be taken over unchanged

// A table of numbers in one block, with its two dimensions.
class Matrix43bc70
{
public:
    // Makes room for all numbers.
    Matrix43bc70(std::uint32_t a_rows, std::uint32_t a_columns) : rows(a_rows), columns(a_columns)
    {
        values.resize(a_columns * a_rows);
    }

    // Copies the dimensions and the numbers of another table.
    Matrix43bc70& operator=(const Matrix43bc70& a_other)
    {
        if (this != &a_other) {
            rows = a_other.rows;
            columns = a_other.columns;
            values.resize(columns * rows);
            const std::size_t byteCount = columns * rows * sizeof(float);
            std::memcpy(values.data(), a_other.values.data(), byteCount);
        }
        return *this;
    }

    // Changes the dimensions.
    void Resize(std::int32_t a_rows, std::int32_t a_columns)
    {
        rows = a_rows;
        columns = a_columns;
        values.resize(a_rows * a_columns);
    }

    // Multiplies every number by a factor.
    Matrix43bc70 operator*(float a_factor) const
    {
        Matrix43bc70 product(rows, columns);
        std::vector<float>::const_iterator in = values.begin();
        std::vector<float>::iterator       out = product.values.begin();
        for (; in != values.end(); ++in, ++out) {
            *out = a_factor * *in;
        }
        return product;
    }

    // Adds the numbers of the two tables one by one; the check function is called when the dimensions differ.
    Matrix43bc70 operator+(const Matrix43bc70& a_other) const
    {
        if (rows != a_other.rows || columns != a_other.columns) {
            Function15a6bb0(g_sourceFile_18c0cc0, kSizeCheckLine43bc70);
        }
        Matrix43bc70 sum(rows, columns);
        std::vector<float>::iterator       out = sum.values.begin();
        std::vector<float>::const_iterator left = values.begin();
        std::vector<float>::const_iterator right = a_other.values.begin();
        for (; left != values.end(); ++left, ++right, ++out) {
            *out = *right + *left;
        }
        return sum;
    }

    std::vector<float> values;   // 00
    std::uint32_t      rows;     // 18
    std::uint32_t      columns;  // 1C
};
static_assert(offsetof(Matrix43bc70, rows) == 0x18, "rows offset");
static_assert(sizeof(Matrix43bc70) == 0x20, "Matrix43bc70 size");

// Two layers of two tables each.
struct MatrixPairs43bc70
{
    Matrix43bc70 layers[kLayerCount43bc70][kPartCount43bc70];  // 00
};
static_assert(sizeof(MatrixPairs43bc70) == 0x80, "MatrixPairs43bc70 size");

// Blends two sets of tables by a weight.
void Function43bc70(float a_weight, const MatrixPairs43bc70& a_first, const MatrixPairs43bc70& a_second, MatrixPairs43bc70& a_result, bool a_copySecondLayer);  // compared: 0x43bc70
