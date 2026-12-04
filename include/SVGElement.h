#pragma once

#include <memory>
#include <string>
#include <vector>
#include <utility>

using namespace std;

namespace svg {

string number(double value);
string escape(const string& value);
void checkFinite(double value, const string& name);
void checkPositive(double value, const string& name);
void checkNonnegative(double value, const string& name);
void checkColor(const string& value);
void checkId(const string& value);

struct Point { double x, y; };

class Transform {
    string commands_;
public:
    Transform& translate(double dx, double dy);
    Transform& rotate(double angle, double cx = 0, double cy = 0);
    Transform& scale(double sx, double sy);
    Transform& matrix(double a, double b, double c, double d, double e, double f);
    const string& str() const { return commands_; }
};

class SVGElement {
protected:
    string id_, cssClass_, fill_ = "none", stroke_ = "none";
    double strokeWidth_ = 1, opacity_ = 1;
    Transform transform_;
    string attributes() const;
public:
    virtual ~SVGElement() = default;
    SVGElement& setId(const string& id);
    SVGElement& setClass(const string& name);
    SVGElement& setFill(const string& color);
    SVGElement& setStroke(const string& color, double width = 1);
    SVGElement& setOpacity(double value);
    Transform& transform() { return transform_; }
    virtual string render(size_t indent = 0) const = 0;
    virtual unique_ptr<SVGElement> clone() const = 0;
};

}