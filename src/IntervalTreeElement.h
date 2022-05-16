//
// Created by beatw on 4/29/2022.
//

#ifndef CPPALGO_INTERVALTREEELEMENT_H
#define CPPALGO_INTERVALTREEELEMENT_H

#include <vector>
#include <algorithm>
#include "Interval.h"

/**
 * Single element of the interval tree
 * @tparam T
 */
template<typename T>
class IntervalTreeElement {
public:
    /**
     * Building IntervalTreeElement
     * @param values
     * @param mid
     */
    IntervalTreeElement(std::vector<Interval<T>> &values, T mid) : mid(mid) {

        //fill attributes
        std::sort(values.begin(), values.end(), [](Interval<T> a, Interval<T> b) {
            return a.getStart() < b.getStart();
        });
        for (auto value: values){
            leftSorted.push_back(value);
        }
        std::sort(values.begin(), values.end(), [](Interval<T> a, Interval<T> b) {
            return a.getEnd() > b.getEnd();
        });
        for (auto value: values){
            rightSorted.push_back(value);
        }
        //TODO: Need to implement this part, May OK
    }

    /**
     * Return all Intervals that intersect with a given point
     * @param x
     * @return
     */
    std::vector<Interval<T>> intersecting(T x) {
        std::vector<Interval<T>> result;
        size_t i = 0;
        if (x < this-> mid){
            while (i < this->leftSorted.size() && this->leftSorted[i].getStart() <= x) {
                result.insert(result.end(), this->leftSorted[i]);
                i++;
            }
        } else {
            while (i < this->rightSorted.size() && this->rightSorted[i].getEnd() >= x) {
                result.insert(result.end(), this->rightSorted[i]);
                i++;
            }
        }
        //TODO: Need to implement this part, May OK
    }

    std::vector<Interval<T>> leftSorted;
    std::vector<Interval<T>> rightSorted;
    T mid;
};

#endif //CPPALGO_INTERVALTREEELEMENT_H
