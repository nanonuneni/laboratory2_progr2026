#pragma once
#include "SVGElement.h"

namespace svg {

class Circle : public SVGElement {
    double cx_, cy_, radius_;
public:
    Circle(double cx, double cy, double radius);
    string render(size_t indent = 0) const override;
    unique_ptr<SVGElement> clone() const override;
};

}