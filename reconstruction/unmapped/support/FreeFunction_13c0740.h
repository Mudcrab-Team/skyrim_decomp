// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original; explicit instantiation of the compiler's standard template; FixedString_13c0740 follows FixedString_1349f30.h and GrowingText.h (this project, CC0-1.0); RecordText_13c0740, TextRecord_13c0740 and TextOrder_13c0740 follow RecordText1364860.h and TextOrder13c1580.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// _Insertion_sort_unchecked, _Move_backward_unchecked1: OBSERVED; MSVC standard library templates
// FixedString_13c0740, RecordText_13c0740, TextRecord_13c0740, TextOrder_13c0740, CompareTexts_128ec10, kNoGrowthReport_13c0740, text000, text048, heap, length, local, append, clear, data, size, a_first, a_second, a_left, a_right, a_other, N, Unknown2, String: GUESS(low) STANDIN
// bnet::impl::StdAllocator: EXE_RTTI; defined and labelled in StdAllocator.h
// Adapted bodies: FixedString_13c0740 follows FixedString_1349f30.h and GrowingText.h (CC0-1.0); RecordText_13c0740 and TextOrder_13c0740::operator() follow RecordText1364860.h and TextOrder13c1580.h (CC0-1.0).
#pragma once

#include <algorithm>
#include <cstddef>
#include <utility>
#include <vector>

#include "StdAllocator.h"

constexpr int kNoGrowthReport_13c0740 = 0;

template <std::size_t N, int Unknown2 = 1>
class FixedString_13c0740
{
public:
    FixedString_13c0740() { clear(); }

    FixedString_13c0740(FixedString_13c0740&& a_other) noexcept
    {
        clear();
        if (a_other.heap.capacity() > 0) {
            heap = std::move(a_other.heap);
            length = a_other.length;
        } else {
            append(a_other.data(), a_other.size());
        }
        a_other.clear();
    }

    FixedString_13c0740& operator=(FixedString_13c0740&& a_other)
    {
        clear();
        if (a_other.heap.capacity() > 0) {
            heap = std::move(a_other.heap);
            length = a_other.length;
        } else {
            append(a_other.data(), a_other.size());
        }
        a_other.clear();
        return *this;
    }

    const char* data() const { return heap.capacity() > 0 ? heap.data() : local; }
    std::size_t size() const { return length; }

    void append(const char* a_text, std::size_t a_count);  // callees: 0x1270740 (0x28), 0x1270cc0 (0x40)

    void clear()
    {
        length = 0;
        local[0] = 0;
        heap.clear();
    }

    std::vector<char, bnet::impl::StdAllocator<char>> heap;      // 00
    std::size_t                                       length;    // 18
    char                                              local[N];  // 20
};
static_assert(sizeof(FixedString_13c0740<0x28>) == 0x48, "FixedString_13c0740<0x28> size");
static_assert(sizeof(FixedString_13c0740<0x40, kNoGrowthReport_13c0740>) == 0x60, "FixedString_13c0740<0x40> size");

// noinline: target calls this instantiation out of line at 0x130c6e0 (bound by compare)
extern template FixedString_13c0740<0x28, 1>::FixedString_13c0740(FixedString_13c0740<0x28, 1>&&) noexcept;

template <std::size_t N, int Unknown2 = 1>
class RecordText_13c0740 : public FixedString_13c0740<N, Unknown2>
{
public:
    using String = FixedString_13c0740<N, Unknown2>;

    RecordText_13c0740(RecordText_13c0740&& a_other) noexcept :
        String(std::move(a_other))
    {
    }

    RecordText_13c0740& operator=(RecordText_13c0740&& a_other) noexcept
    {
        String::operator=(std::move(a_other));
        return *this;
    }
};

int CompareTexts_128ec10(const char* a_first, const char* a_second);  // callee at 0x128ec10

class TextRecord_13c0740
{
public:
    TextRecord_13c0740(TextRecord_13c0740&& a_other) noexcept = default;
    TextRecord_13c0740& operator=(TextRecord_13c0740&& a_other) noexcept = default;

    RecordText_13c0740<0x28>                         text000;  // 000
    RecordText_13c0740<0x40, kNoGrowthReport_13c0740> text048;  // 048
};
static_assert(offsetof(TextRecord_13c0740, text048) == 0x48, "TextRecord_13c0740::text048 offset");
static_assert(sizeof(TextRecord_13c0740) == 0xA8, "TextRecord_13c0740 size");

struct TextOrder_13c0740
{
    bool operator()(const TextRecord_13c0740& a_left, const TextRecord_13c0740& a_right) const
    {
        return CompareTexts_128ec10(a_left.text048.data(), a_right.text048.data()) < 0;
    }
};

namespace std
{
// noinline: target calls this instantiation out of line at 0x13c0de0 (bound by compare)
extern template TextRecord_13c0740* _Move_backward_unchecked1<TextRecord_13c0740*, TextRecord_13c0740*>(
    TextRecord_13c0740*, TextRecord_13c0740*, TextRecord_13c0740*, _General_ptr_iterator_tag);

extern template TextRecord_13c0740* _Insertion_sort_unchecked<TextRecord_13c0740*, TextOrder_13c0740>(
    TextRecord_13c0740*, TextRecord_13c0740* const, TextOrder_13c0740);
}  // namespace std
