#pragma once
#include "SVGElement.h"

namespace svg {

class Polyline : public SVGElement {
    vector<Point> points_;
public:
    explicit Polyline(vector<Point> points);
    string render(size_t indent = 0) const override;
    unique_ptr<SVGElement> clone() const override;
};

}