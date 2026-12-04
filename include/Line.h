#pragma once
#include "SVGElement.h"

namespace svg {

class Line : public SVGElement {
    Point a_, b_;
public:
    Line(Point a, Point b);
    string render(size_t indent = 0) const override;
    unique_ptr<SVGElement> clone() const override;
};

}