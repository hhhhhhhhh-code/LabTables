#ifndef TABLERECORD_H
#define TABLERECORD_H

template <class TKey, class TVal>
struct TableRecord {
    TKey key;
    TVal value;

    TableRecord() {}

    TableRecord(const TKey& k, const TVal& v) : key(k), value(v) {}
};

#endif