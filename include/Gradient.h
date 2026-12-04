#pragma once
#include "SVGElement.h"

namespace svg {

struct Stop { double offset; string color; double opacity = 1; };

class LinearGradient {
    string id_;
    double x1_, y1_, x2_, y2_;
    vector<Stop> stops_;
public:
    LinearGradient(string id, double x1, double y1, double x2, double y2);
    void addStop(double offset, const string& color, double opacity = 1);
    const string& id() const { return id_; }
    string render(size_t indent = 0) const;
};

class RadialGradient {
    string id_;
    double cx_, cy_, r_, fx_, fy_;
    vector<Stop> stops_;
public:
    RadialGradient(string id, double cx, double cy, double r, double fx, double fy);
    void addStop(double offset, const string& color, double opacity = 1);
    string render(size_t indent = 0) const;
};

}