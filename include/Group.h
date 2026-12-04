#pragma once
#include "SVGElement.h"

namespace svg {

class Group : public SVGElement {
    vector<unique_ptr<SVGElement>> children_;
public:
    Group() = default;
    Group(const Group& other);
    Group& operator=(const Group& other);
    Group(Group&&) = default;
    Group& operator=(Group&&) = default;
    void add(unique_ptr<SVGElement> child);
    size_t size() const { return children_.size(); }
    string render(size_t indent = 0) const override;
    unique_ptr<SVGElement> clone() const override;
};

}