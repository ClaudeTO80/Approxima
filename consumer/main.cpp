// Installed-package consumer: builds against find_package(Approxima) and checks a value.
#include <approxima/approxima.hpp>
#include <cmath>
#include <utility>

int main() {
    auto s = approxima::SampleSet<double, double>::create({0.0, 1.0}, {0.0, 1.0});
    if (!s) return 1;
    approxima::PchipInterpolator<double, double> p(std::move(s).value());
    auto v = p.evaluate(0.5);
    if (!v) return 2;
    return std::fabs(*v - 0.5) < 1e-12 ? 0 : 3;
}
