#pragma once
#include "SVGElement.h"

namespace svg {

class Rect : public SVGElement {
    double x_, y_, width_, height_, rx_, ry_;
public:
    Rect(double x, double y, double width, double height, double rx = 0, double ry = 0);
    string render(size_t indent = 0) const override;
    unique_ptr<SVGElement> clone() const override;
};

}