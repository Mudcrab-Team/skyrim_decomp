// Source exposure: binary-analysis (pinned image listing).
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction.
// ItemQueries, ItemQueryData: GUESS(low); names and partial types inferred from field access and control flow.
// 0x13a950 ItemQueries::PutBack_13a950
// 0x18d900 ItemQueries::EqualLists_18d900
// 0x467ad0 ItemQueries::HasValue_467ad0
// 0x4e7590 ItemQueries::ClearResults_4e7590
// 0x50bf50 ItemQueries::SetLowFlags_50bf50
// 0x51a930 ItemQueries::HasAllowedKinds_51a930
// 0x545410 ItemQueries::IsNullKey_545410
// 0x5a4640 ItemQueries::PredictPaeth_5a4640
// 0x6c2c10 ItemQueries::SetOption_6c2c10
// 0x728ea0 ItemQueries::SetTableValue_728ea0
// 0x762090 ItemQueries::FirstValue_762090
// 0x788550 ItemQueries::HasNestedValue_788550
// 0x824770 ItemQueries::HasFirst_824770
// 0x963de0 ItemQueries::LastIndexOf_963de0
// 0xa9c580 ItemQueries::FlushBytes_a9c580
// 0xaae820 ItemQueries::ReplaceChar_aae820
// 0xb4b290 ItemQueries::GetItem_b4b290
// 0xcd4e70 ItemQueries::SwapPairs_cd4e70
// 0xd3aa50 ItemQueries::LowerBound_d3aa50
// 0xe07530 ItemQueries::ProjectPoint_e07530
// 0xe7f370 ItemQueries::WriteShort_e7f370
// 0xec4a40 ItemQueries::ContainsAddress_ec4a40
// 0xef89f0 ItemQueries::SetValues_ef89f0
// 0x1006fa0 ItemQueries::ResetIndices_1006fa0
// 0x1044bc0 ItemQueries::BitWidth_1044bc0
// 0x1058b40 ItemQueries::GetTransform_1058b40
// 0x10c59f0 ItemQueries::ResetValues_10c59f0
// 0x10eadf0 ItemQueries::HasMixedTypes_10eadf0
// 0x1111020 ItemQueries::LookupSlot_1111020
// 0x11a75d0 ItemQueries::SwapSamples_11a75d0
// 0x11c6990 ItemQueries::ClearPairs_11c6990
// 0x11eba30 ItemQueries::WriteWord_11eba30
// 0x124ac80 ItemQueries::ClearTriples_124ac80
// 0x12fc3a0 ItemQueries::CurrentQuad_12fc3a0
// 0x1317f80 ItemQueries::PushQuad_1317f80
// 0x143b510 ItemQueries::LastSlot_143b510
// 0x144c770 ItemQueries::LastGroup_144c770
// 0x148d390 ItemQueries::InitLinkRows_148d390
// 0x1522230 ItemQueries::InitPoint_1522230
// 0x1544640 ItemQueries::BeginQuery_1544640
// CI hash: 0x13a950 ?PutBack_13a950@ItemQueries@@SAHPEAUInputCursor@ItemQueryData@@H@Z
// CI hash: 0x18d900 ?EqualLists_18d900@ItemQueries@@SA_NPEBUIntegerList@ItemQueryData@@0@Z
// CI hash: 0x467ad0 ?HasValue_467ad0@ItemQueries@@SA_NPEBUIntegerList@ItemQueryData@@PEBI@Z
// CI hash: 0x4e7590 ?ClearResults_4e7590@ItemQueries@@SAXPEAUResultTable@ItemQueryData@@II@Z
// CI hash: 0x50bf50 ?SetLowFlags_50bf50@ItemQueries@@SAXPEAUQueryFlagList@ItemQueryData@@_N@Z
// CI hash: 0x51a930 ?HasAllowedKinds_51a930@ItemQueries@@SA_NPEBUFlagGroup@ItemQueryData@@@Z
// CI hash: 0x545410 ?IsNullKey_545410@ItemQueries@@SA_NPEBUExtendedKey@ItemQueryData@@@Z
// CI hash: 0x5a4640 ?PredictPaeth_5a4640@ItemQueries@@SAHHHH@Z
// CI hash: 0x6c2c10 ?SetOption_6c2c10@ItemQueries@@SAXPEAUOptionBits@ItemQueryData@@_N@Z
// CI hash: 0x728ea0 ?SetTableValue_728ea0@ItemQueries@@SAXPEAUTableHandle@ItemQueryData@@IG@Z
// CI hash: 0x762090 ?FirstValue_762090@ItemQueries@@SAMPEBUFloatBuffer@ItemQueryData@@@Z
// CI hash: 0x788550 ?HasNestedValue_788550@ItemQueries@@SA_NPEBUNestedIntegerList@ItemQueryData@@PEBI@Z
// CI hash: 0x824770 ?HasFirst_824770@ItemQueries@@SA_NPEBUPairList@ItemQueryData@@PEAUItem@3@@Z
// CI hash: 0x963de0 ?LastIndexOf_963de0@ItemQueries@@SAIPEBUPointerList@ItemQueryData@@PEBQEAUItem@3@@Z
// CI hash: 0xa9c580 ?FlushBytes_a9c580@ItemQueries@@SAXPEAUBitWriter@ItemQueryData@@@Z
// CI hash: 0xaae820 ?ReplaceChar_aae820@ItemQueries@@SAHPEAUTextBuffer@ItemQueryData@@DDH@Z
// CI hash: 0xb4b290 ?GetItem_b4b290@ItemQueries@@SAPEAUItem@ItemQueryData@@PEBUSplitItems@3@H@Z
// CI hash: 0xcd4e70 ?SwapPairs_cd4e70@ItemQueries@@SAXPEAUValuePair@ItemQueryData@@0@Z
// CI hash: 0xd3aa50 ?LowerBound_d3aa50@ItemQueries@@SA_JPEBUOrderedItems@ItemQueryData@@H@Z
// CI hash: 0xe07530 ?ProjectPoint_e07530@ItemQueries@@SAMPEBUPoint2D@ItemQueryData@@00@Z
// CI hash: 0xe7f370 ?WriteShort_e7f370@ItemQueries@@SAXPEAUPagedWriter@ItemQueryData@@H@Z
// CI hash: 0xec4a40 ?ContainsAddress_ec4a40@ItemQueries@@SA_NPEBUMemoryRanges@ItemQueryData@@_K@Z
// CI hash: 0xef89f0 ?SetValues_ef89f0@ItemQueries@@SAPEAUSixFloats@ItemQueryData@@PEAU23@MMMMMM_N@Z
// CI hash: 0x1006fa0 ?ResetIndices_1006fa0@ItemQueries@@SAXPEAUIndexTable@ItemQueryData@@II@Z
// CI hash: 0x1044bc0 ?BitWidth_1044bc0@ItemQueries@@SAIH_N@Z
// CI hash: 0x1058b40 ?GetTransform_1058b40@ItemQueries@@SAPEAUTransform@ItemQueryData@@PEBUTransformSource@3@PEAU23@@Z
// CI hash: 0x10c59f0 ?ResetValues_10c59f0@ItemQueries@@SAXPEAUStateValues@ItemQueryData@@@Z
// CI hash: 0x10eadf0 ?HasMixedTypes_10eadf0@ItemQueries@@SA_NPEBUClassifiedList@ItemQueryData@@@Z
// CI hash: 0x1111020 ?LookupSlot_1111020@ItemQueries@@SAPEAUSlotEntry@ItemQueryData@@PEBUSlotEntries@3@I@Z
// CI hash: 0x11a75d0 ?SwapSamples_11a75d0@ItemQueries@@SAXPEBUSampleLayout@ItemQueryData@@PEAE@Z
// CI hash: 0x11c6990 ?ClearPairs_11c6990@ItemQueries@@SAXPEAUResultPairs@ItemQueryData@@II@Z
// CI hash: 0x11eba30 ?WriteWord_11eba30@ItemQueries@@SA_NPEAUWordWriter@ItemQueryData@@_K@Z
// CI hash: 0x124ac80 ?ClearTriples_124ac80@ItemQueries@@SAXPEAUTripleBuffer@ItemQueryData@@II@Z
// CI hash: 0x12fc3a0 ?CurrentQuad_12fc3a0@ItemQueries@@SAPEAUQuad@ItemQueryData@@PEAUQuadBuffer@3@@Z
// CI hash: 0x1317f80 ?PushQuad_1317f80@ItemQueries@@SAXPEAUQuadStack@ItemQueryData@@PEBUQuad@3@@Z
// CI hash: 0x143b510 ?LastSlot_143b510@ItemQueries@@SAPEAPEAUItem@ItemQueryData@@PEAUPointerBuffer@3@@Z
// CI hash: 0x144c770 ?LastGroup_144c770@ItemQueries@@SAPEAUQuadGroup@ItemQueryData@@PEAUGroupBuffer@3@@Z
// CI hash: 0x148d390 ?InitLinkRows_148d390@ItemQueries@@SAXPEAULinkTable@ItemQueryData@@II@Z
// CI hash: 0x1522230 ?InitPoint_1522230@ItemQueries@@SAPEAUWeightedPoint@ItemQueryData@@PEAU23@@Z
// CI hash: 0x1544640 ?BeginQuery_1544640@ItemQueries@@SAPEAUActiveQuery@ItemQueryData@@PEAU23@PEAUQueryOwner@3@PEAUItem@3@@Z
#include "ItemQueries.h"
#include <cmath>
#include <intrin.h>

using namespace ItemQueryData;

// Move back one character, checking the existing character for read-only input.
int ItemQueries::PutBack_13a950(InputCursor* cursor, int value)
{
    constexpr unsigned kReadOnly = 0x02;
    auto position = *cursor->current;
    if (position && position > *cursor->begin &&
        (value == -1 || static_cast<char>(value) == position[-1] || !(cursor->flags & kReadOnly))) {
        ++*cursor->remaining;
        --*cursor->current;
        if (value != -1) {
            **cursor->current = static_cast<char>(value);
        }
        return value == -1 ? 0 : value;
    }
    return -1;
}

// Compare the lengths and then the corresponding integers.
bool ItemQueries::EqualLists_18d900(const IntegerList* left, const IntegerList* right)
{
    if (right->count == left->count) {
        bool equal = true;
        for (unsigned i = 0; i < left->count && equal; ++i) {
            if (left->items[i] != right->items[i]) {
                equal = false;
            }
        }
        return equal;
    }
    return false;
}

// Stop at the first matching entry and report whether one was found.
bool ItemQueries::HasValue_467ad0(const IntegerList* list, const unsigned* key)
{
    constexpr unsigned kMissing = 0xFFFFFFFF;
    unsigned found = kMissing;
    unsigned count = list->count;
    for (unsigned i = 0; i < count && found == kMissing; ++i) {
        if (list->items[i] == *key) {
            found = i;
        }
    }
    return found != kMissing;
}

// Clear results and counts while preserving the source items.
void ItemQueries::ClearResults_4e7590(ResultTable* table, unsigned first, unsigned count)
{
    auto row = table->rows + first;
    for (unsigned i = 0; i < count; ++i) {
        row->result = nullptr;
        row->count = 0;
        ++row;
    }
}

// Update the low bit on each linked item that exists.
void ItemQueries::SetLowFlags_50bf50(QueryFlagList* list, bool enabled)
{
    constexpr unsigned kEnabled = 0x01;
    for (unsigned i = 0; i < list->count; ++i) {
        auto item = list->entries[i]->item;
        if (item) {
            if (enabled) {
                item->flags |= kEnabled;
            } else {
                item->flags &= ~kEnabled;
            }
        }
    }
}

// Require each populated slot to have kind three or four.
bool ItemQueries::HasAllowedKinds_51a930(const FlagGroup* group)
{
    auto allowed = [](const FlagWord* word) {
        constexpr unsigned kKindMask = 0x70000000;
        if (!word) {
            return true;
        }
        unsigned kind = word->flags & kKindMask;
        return kind == 0x30000000 || kind == 0x40000000;
    };
    return allowed(group->items[0]) && allowed(group->items[1]) &&
           allowed(group->items[2]) && allowed(group->items[3]);
}

// Test both halves of the key and its suffix for zero.
bool ItemQueries::IsNullKey_545410(const ExtendedKey* key)
{
    unsigned long long id = (static_cast<unsigned long long>(key->high) << 32) | key->low;
    return !id && !key->suffix;
}

// Choose the neighbor closest to the Paeth prediction.
// The inferred inputs are byte samples promoted to int.
int ItemQueries::PredictPaeth_5a4640(int left, int above, int corner)
{
    int prediction = left + above - corner;
    int a = abs(prediction - left);
    int b = abs(prediction - above);
    int c = abs(prediction - corner);
    if (a <= b && a <= c) {
        return left;
    }
    return b <= c ? above : corner;
}

// Update the option and latch its companion bit when enabled.
void ItemQueries::SetOption_6c2c10(OptionBits* options, bool enabled)
{
    constexpr unsigned short kOption = 0x04;
    constexpr unsigned short kLatch = 0x08;
    options->flags = enabled ? options->flags | kOption : options->flags & ~kOption;
    if (enabled) {
        options->flags |= kLatch;
    }
}

// Write a value when the table is attached.
void ItemQueries::SetTableValue_728ea0(TableHandle* handle, unsigned index, unsigned short value)
{
    if (handle->table) {
        handle->table->values[index] = value;
    }
}

// Read the first stored value, defaulting to zero for an empty buffer.
float ItemQueries::FirstValue_762090(const FloatBuffer* buffer)
{
    if (buffer->count) {
        return (buffer->storageFlags < 0 ? buffer->local : buffer->data)[0];
    }
    return 0.0f;
}

// Search the nested integer list for the requested value.
bool ItemQueries::HasNestedValue_788550(const NestedIntegerList* list, const unsigned* key)
{
    constexpr unsigned kMissing = 0xFFFFFFFF;
    unsigned found = kMissing;
    unsigned count = list->count;
    for (unsigned i = 0; i < count && found == kMissing; ++i) {
        if (list->items[i] == *key) {
            found = i;
        }
    }
    return found != kMissing;
}

// Look for the item in the first position of each pair.
bool ItemQueries::HasFirst_824770(const PairList* list, Item* key)
{
    constexpr unsigned kMissing = 0xFFFFFFFF;
    unsigned found = kMissing;
    unsigned count = list->count;
    for (unsigned i = 0; i < count && found == kMissing; ++i) {
        if (list->items[i].first == key) {
            found = i;
        }
    }
    return found != kMissing;
}

// Search backward for the last occurrence of the requested pointer.
unsigned ItemQueries::LastIndexOf_963de0(const PointerList* list, Item* const* key)
{
    constexpr unsigned kMissing = 0xFFFFFFFF;
    unsigned found = kMissing;
    for (unsigned i = list->count - 1; i != kMissing && found == kMissing; --i) {
        if (list->items[i] == *key) {
            found = i;
        }
    }
    return found;
}

// Flush whole bytes from a sixteen-bit accumulator.
void ItemQueries::FlushBytes_a9c580(BitWriter* writer)
{
    if (writer->bits == 16) {
        writer->output[writer->size] = static_cast<unsigned char>(writer->pending);
        ++writer->size;
        writer->output[writer->size] = static_cast<unsigned char>(writer->pending >> 8);
        ++writer->size;
        writer->bits = 0;
        writer->pending = 0;
    } else if (writer->bits >= 8) {
        writer->output[writer->size] = static_cast<unsigned char>(writer->pending);
        ++writer->size;
        writer->bits -= 8;
        writer->pending >>= 8;
    }
}

// Replace one or all matching characters before the terminator.
int ItemQueries::ReplaceChar_aae820(TextBuffer* buffer, char oldValue, char newValue, int all)
{
    int changed = 0;
    for (int i = 0; i < buffer->size - 1; ++i) {
        if (buffer->text[i] == oldValue) {
            buffer->text[i] = newValue;
            changed = 1;
            if (!all) {
                break;
            }
        }
    }
    return changed;
}

// Read from the record array followed by the additional pointers.
Item* ItemQueries::GetItem_b4b290(const SplitItems* items, int index)
{
    if (index < items->recordCount) {
        return items->records[index].item;
    }
    return items->extra[index - items->recordCount];
}

// Exchange both components of the pairs.
void ItemQueries::SwapPairs_cd4e70(ValuePair* left, ValuePair* right)
{
    auto first = right->first;
    auto second = right->second;
    right->first = left->first;
    right->second = left->second;
    left->first = first;
    left->second = second;
}

// Find the first position whose key is at least the search key.
long long ItemQueries::LowerBound_d3aa50(const OrderedItems* list, int key)
{
    long long first = 0;
    long long count = list->count;
    while (count > 0) {
        long long half = count >> 1;
        long long mid = first + half;
        if (list->entries[mid]->key < key) {
            first = mid + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}

// Return the fractional projection onto the line, or zero for coincident endpoints.
float ItemQueries::ProjectPoint_e07530(const Point2D* start, const Point2D* end, const Point2D* point)
{
    float x = end->x - start->x;
    float y = end->y - start->y;
    if (x != 0.0f || y != 0.0f) {
        return ((point->y - start->y) * y + (point->x - start->x) * x) / (y * y + x * x);
    }
    return 0.0f;
}

// Store the low two bytes in little-endian order, allowing a page crossing.
void ItemQueries::WriteShort_e7f370(PagedWriter* writer, int value)
{
    constexpr unsigned kPageSize = 4096;
    unsigned pos = writer->position;
    writer->table->pages[pos / kPageSize][pos % kPageSize] = static_cast<unsigned char>(value);
    ++pos;
    writer->table->pages[pos / kPageSize][pos % kPageSize] = static_cast<unsigned char>(value >> 8);
}

// Check whether an address falls in a range of sixteen-byte elements.
bool ItemQueries::ContainsAddress_ec4a40(const MemoryRanges* list, unsigned long long address)
{
    for (unsigned i = 0; i < list->count; ++i) {
        auto& range = list->ranges[i];
        if (address >= range.base && address < range.base + range.count * 16ull) {
            return true;
        }
    }
    return false;
}

// Initialize the six components and the enable switch.
SixFloats* ItemQueries::SetValues_ef89f0(SixFloats* values, float a, float b, float c, float d, float e, float f, bool enabled)
{
    values->a = a;
    values->b = b;
    values->c = c;
    values->d = d;
    values->e = e;
    values->f = f;
    values->enabled = enabled;
    return values;
}

// Invalidate each index and clear its associated pair.
void ItemQueries::ResetIndices_1006fa0(IndexTable* table, unsigned first, unsigned count)
{
    auto row = table->rows + first;
    for (unsigned i = 0; i < count; ++i) {
        row->index = -1;
        row->first = 0;
        row->second = 0;
        ++row;
    }
}

// Count significant bits, allowing an optional sign bit for positive values.
unsigned ItemQueries::BitWidth_1044bc0(int value, bool includeSign)
{
    if (!value) {
        return 0;
    }
    if (value > 0) {
        unsigned bits = 0;
        while (value) {
            ++bits;
            value >>= 1;
        }
        return bits + includeSign;
    }
    unsigned bits = 0;
    while (value < -1) {
        ++bits;
        value >>= 1;
    }
    return bits + 1;
}

// Use three unit axes and zero translation when no transform is available.
Transform* ItemQueries::GetTransform_1058b40(const TransformSource* source, Transform* out)
{
    if (source->data) {
        *out = source->data->value;
    } else {
        _mm_storeu_ps(out->rows[0].values, _mm_setzero_ps()); // Clear four floats without assuming vector alignment.
        _mm_storeu_ps(out->rows[1].values, _mm_setzero_ps()); // Clear four floats without assuming vector alignment.
        _mm_storeu_ps(out->rows[2].values, _mm_setzero_ps()); // Clear four floats without assuming vector alignment.
        out->rows[0].values[0] = 1.0f;
        out->rows[1].values[1] = 1.0f;
        out->rows[2].values[2] = 1.0f;
        _mm_storeu_ps(out->rows[3].values, _mm_setzero_ps()); // Clear four floats without assuming vector alignment.
    }
    return out;
}

// Set each value to one and clear the dirty flag.
void ItemQueries::ResetValues_10c59f0(StateValues* state)
{
    for (int i = 0; i < state->count; ++i) {
        state->values[i] = 1;
    }
    state->dirty = false;
}

// Compare each remaining type with the first entry of a nonempty list.
bool ItemQueries::HasMixedTypes_10eadf0(const ClassifiedList* list)
{
    unsigned type = list->entries[0].type;
    for (int i = 1; i < list->count; ++i) {
        if (list->entries[i].type != type) {
            return true;
        }
    }
    return false;
}

// Return the first slot with the specified identifier.
SlotEntry* ItemQueries::LookupSlot_1111020(const SlotEntries* slots, unsigned id)
{
    for (int i = 0; i < slots->count; ++i) {
        if (slots->entries[i].id == id) {
            return &slots->entries[i];
        }
    }
    return nullptr;
}

// Reverse the bytes of each sixteen-bit sample.
void ItemQueries::SwapSamples_11a75d0(const SampleLayout* layout, unsigned char* data)
{
    if (layout->bits == 16) {
        unsigned count = layout->channels * layout->count;
        for (unsigned i = 0; i < count; ++i) {
            unsigned char first = data[0];
            data[0] = data[1];
            data[1] = first;
            data += 2;
        }
    }
}

// Clear both results and their counts across the selected range.
void ItemQueries::ClearPairs_11c6990(ResultPairs* table, unsigned first, unsigned count)
{
    auto row = table->rows + first;
    for (unsigned i = 0; i < count; ++i) {
        row->first = nullptr;
        row->firstCount = 0;
        row->second = nullptr;
        row->secondCount = 0;
        ++row;
    }
}

// Write one word and advance when enough space remains.
// Inferred precondition: storage holds at least one word and the cursor is word-aligned.
bool ItemQueries::WriteWord_11eba30(WordWriter* writer, unsigned long long value)
{
    auto last = writer->begin + writer->capacity - sizeof(value);
    bool fits = reinterpret_cast<unsigned char*>(writer->current) <= last;
    if (fits) {
        *writer->current = value;
        ++writer->current;
    }
    return fits;
}

// Reset a range of triples in the active buffer.
void ItemQueries::ClearTriples_124ac80(TripleBuffer* buffer, unsigned first, unsigned count)
{
    auto row = (buffer->flags < 0 ? buffer->local : buffer->data) + first;
    for (unsigned i = 0; i < count; ++i) {
        row->first = 0;
        row->second = 0;
        row->third = 0;
        ++row;
    }
}

// Index the inline storage when the external range is empty.
Quad* ItemQueries::CurrentQuad_12fc3a0(QuadBuffer* buffer)
{
    if (buffer->begin != buffer->end) {
        return buffer->begin + buffer->index;
    }
    return buffer->local + buffer->index;
}

// Append a quad if it fits in the fixed buffer.
void ItemQueries::PushQuad_1317f80(QuadStack* stack, const Quad* value)
{
    auto next = stack->count + 1;
    if (next <= QuadStack::kCapacity) {
        stack->values[next - 1] = *value;
        ++stack->count;
    }
}

// Return the last occupied slot in the active storage.
Item** ItemQueries::LastSlot_143b510(PointerBuffer* buffer)
{
    if (buffer->begin != buffer->end) {
        return buffer->begin + (buffer->count - 1);
    }
    return buffer->local + (buffer->count - 1);
}

// Locate the last group in the active storage.
QuadGroup* ItemQueries::LastGroup_144c770(GroupBuffer* buffer)
{
    if (buffer->begin != buffer->end) {
        return buffer->begin + (buffer->count - 1);
    }
    return buffer->local + (buffer->count - 1);
}

// Set the initial flag and clear both links in each row.
void ItemQueries::InitLinkRows_148d390(LinkTable* table, unsigned first, unsigned count)
{
    constexpr unsigned kInitialFlags = 0x10000;
    auto row = table->rows + first;
    for (unsigned i = 0; i < count; ++i) {
        row->flags = kInitialFlags;
        row->second = nullptr;
        row->first = nullptr;
        ++row;
    }
}

// Start with no item, zero coordinates and unit weight.
WeightedPoint* ItemQueries::InitPoint_1522230(WeightedPoint* point)
{
    point->weight = 1.0f;
    point->item = nullptr;
    for (int i = 0; i < 4; ++i) {
        point->coordinates[i] = 0.0f;
    }
    return point;
}

// Activate the query and its owner with default thresholds.
ActiveQuery* ItemQueries::BeginQuery_1544640(ActiveQuery* query, QueryOwner* owner, Item* item)
{
    query->owner = owner;
    query->item = item;
    query->active = true;
    owner->active = true;
    for (int i = 0; i < 4; ++i) {
        query->values[i] = 0.0f;
    }
    query->threshold = 0.9f;
    query->scale = 1.0f;
    return query;
}
