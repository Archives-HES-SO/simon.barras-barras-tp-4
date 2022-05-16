//
// Created by Beat Wolf on 30.11.2021.
//

#ifndef CPPALGO_INTERVAL_H
#define CPPALGO_INTERVAL_H


//TODO: Need to implement this part, May DONE
template<typename Bound = int, typename Value = double>
class Interval {
public:
    Interval(Bound start, Bound end, Value val = 0) : start_(start), end_(end), value_(val) {}

    bool contains(const Value val) const {
        return start_ <= value_ && value_ <= end_;
    }

    Bound getStart() const { return start_; }

    Bound getEnd() const { return end_; }

    Value getValue() const { return value_; }

    bool operator==(const Interval &other) const {
        return value_ == other.value_;
    }

    bool operator!=(const Interval &other) const {
        return !(this == other);
    }

private:
    Bound start_;
    Bound end_;
    Value value_;
};

#endif //CPPALGO_INTERVAL_H
