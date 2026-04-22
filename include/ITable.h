#ifndef ITABLE_H
#define ITABLE_H

template <class TKey, class TVal>
class ITable {
public:
    virtual ~ITable() {}

    virtual void Insert(const TKey& key, const TVal& value) = 0;
    virtual void Remove(const TKey& key) = 0;
    virtual bool Contains(const TKey& key) const = 0;
    virtual TVal& Find(const TKey& key) = 0;
    virtual const TVal& Find(const TKey& key) const = 0;
    virtual TVal& operator[](const TKey& key) = 0;

    virtual int Size() const = 0;
    virtual bool IsEmpty() const = 0;
};

#endif