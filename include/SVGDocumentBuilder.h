#pragma once
#include "SVGElement.h"
#include "Gradient.h"

namespace svg {

class SVGDocument {
    double width_, height_, minX_, minY_, viewWidth_, viewHeight_;
    vector<string> defs_;
    vector<unique_ptr<SVGElement>> elements_;
public:
    SVGDocument(double w, double h, double x, double y, double vw, double vh,
                vector<string> defs, vector<unique_ptr<SVGElement>> elements);
    string render() const;
    void save(const string& filename) const;
};

class SVGDocumentBuilder {
    double width_ = 800, height_ = 600;
    double x_ = 0, y_ = 0, vw_ = 800, vh_ = 600;
    vector<string> defs_;
    vector<unique_ptr<SVGElement>> elements_;
public:
    SVGDocumentBuilder& canvas(double width, double height);
    SVGDocumentBuilder& viewBox(double x, double y, double width, double height);
    SVGDocumentBuilder& addGradient(const LinearGradient& gradient);
    SVGDocumentBuilder& addGradient(const RadialGradient& gradient);
    SVGDocumentBuilder& add(unique_ptr<SVGElement> element);
    SVGDocument build();
};

}