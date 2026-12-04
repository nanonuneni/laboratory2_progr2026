#pragma once
#include "SVGElement.h"

namespace svg {

class Path : public SVGElement {
    string data_, dasharray_ = "";
    string linecap_ = "butt", linejoin_ = "miter";
    bool hasStart_ = false;
public:
    Path& moveTo(double x, double y);
    Path& lineTo(double x, double y);
    Path& cubicTo(double x1, double y1, double x2, double y2, double x, double y);
    Path& quadTo(double x1, double y1, double x, double y);
    Path& closePath();
    Path& setDasharray(const string& dasharray);
    Path& setLinecap(const string& cap);
    Path& setLinejoin(const string& join);
    string render(size_t indent = 0) const override;
    unique_ptr<SVGElement> clone() const override;
};

}