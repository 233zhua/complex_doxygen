/**
 * @file mycomplex.cpp
 * @brief §¶§Ñ§Û§Ý §ã §à§á§Ú§ã§Ñ§ß§Ú§Ö§Þ §Þ§Ö§ä§à§Õ§à§Ó §Ü§Ý§Ñ§ã§ã§Ñ Complex.
 */

#include <iostream>
#include <cmath>
#include "mycomplex.h"

/**
 * @brief §¬§à§ß§ã§ä§â§å§Ü§ä§à§â §Ü§Ý§Ñ§ã§ã§Ñ.
 * @param a_re §¥§Ö§Û§ã§ä§Ó§Ú§ä§Ö§Ý§î§ß§Ñ§ñ §ã§à§ã§ä§Ñ§Ó§Ý§ñ§ð§ë§Ñ§ñ.
 * @param a_im §®§ß§Ú§Þ§Ñ§ñ §ã§à§ã§ä§Ñ§Ó§Ý§ñ§ð§ë§Ñ§ñ.
 */
Complex::Complex(double a_re, double a_im) {
    re_ = a_re;
    im_ = a_im;
}

/**
 * @brief §¬§à§ß§ã§ä§â§å§Ü§ä§à§â §Ü§à§á§Ú§â§à§Ó§Ñ§ß§Ú§ñ.
 * @param complex_num §¬§à§Þ§á§Ý§Ö§Ü§ã§ß§à§Ö §é§Ú§ã§Ý§à.
 */
Complex::Complex(const Complex& complex_num) {
    re_ = complex_num.re_;
    im_ = complex_num.im_;
}

/**
 * @brief §¥§Ö§ã§ä§â§å§Ü§ä§à§â §Ü§Ý§Ñ§ã§ã§Ñ.
 */
Complex::~Complex() {
    re_ = 0.0;
    im_ = 0.0;
}

void Complex::set(double a_re, double a_im) {
    re_ = a_re;
    im_ = a_im;
}

/**
 * @brief §£§à§Ù§Ó§â§Ñ§ë§Ñ§Ö§ä §Þ§à§Õ§å§Ý§î §Ü§à§Þ§á§Ý§Ö§Ü§ã§ß§à§Ô§à §é§Ú§ã§Ý§Ñ.
 * @return §®§à§Õ§å§Ý§î §Ü§à§Þ§á§Ý§Ö§Ü§ã§ß§à§Ô§à §é§Ú§ã§Ý§Ñ.
 */
Complex::operator double() {
    return abs();
}

double Complex::abs() {
    return std::sqrt(re_ * re_ + im_ * im_);
}

Complex Complex::operator+(const Complex& a_rval) {
    Complex result;
    result.re_ = re_ + a_rval.re_;
    result.im_ = im_ + a_rval.im_;
    return result;
}

Complex Complex::operator-(const Complex& a_rval) {
    Complex result;
    result.re_ = re_ - a_rval.re_;
    result.im_ = im_ - a_rval.im_;
    return result;
}

Complex Complex::operator+(const double& a_val) {
    Complex result;
    result.re_ = re_ + a_val;
    result.im_ = im_;
    return result;
}

Complex Complex::operator-(const double& a_rval) {
    Complex result(*this);
    result.re_ = re_ - a_rval;
    return result;
}

Complex Complex::operator*(const Complex& a_rval) {
    Complex result;
    result.re_ = re_ * a_rval.re_ - im_ * a_rval.im_;
    result.im_ = re_ * a_rval.im_ + im_ * a_rval.re_;
    return result;
}

Complex Complex::operator*(const double& a_rval) {
    Complex result;
    result.re_ = re_ * a_rval;
    result.im_ = im_ * a_rval;
    return result;
}

Complex Complex::operator/(const double& a_rval) {
    Complex result;
    result.re_ = re_ / a_rval;
    result.im_ = im_ / a_rval;
    return result;
}

Complex& Complex::operator+=(const Complex& a_rval) {
    re_ += a_rval.re_;
    im_ += a_rval.im_;
    return *this;
}

Complex& Complex::operator-=(const Complex& a_rval) {
    re_ -= a_rval.re_;
    im_ -= a_rval.im_;
    return *this;
}

Complex& Complex::operator*=(const Complex& a_rval) {
    double tmp_re = re_;
    re_ = re_ * a_rval.re_ - im_ * a_rval.im_;
    im_ = im_ * a_rval.re_ + tmp_re * a_rval.im_;
    return *this;
}

Complex& Complex::operator+=(const double& a_rval) {
    re_ += a_rval;
    return *this;
}

Complex& Complex::operator-=(const double& a_rval) {
    re_ -= a_rval;
    return *this;
}

Complex& Complex::operator*=(const double& a_rval) {
    re_ *= a_rval;
    im_ *= a_rval;
    return *this;
}

Complex& Complex::operator/=(const double& a_rval) {
    re_ /= a_rval;
    im_ /= a_rval;
    return *this;
}

Complex& Complex::operator=(const Complex& a_rval) {
    re_ = a_rval.re_;
    im_ = a_rval.im_;
    return *this;
}

Complex& Complex::operator=(const double& a_rval) {
    re_ = a_rval;
    im_ = 0.0;
    return *this;
}

std::istream& operator>>(std::istream& stream, Complex& a) {
    char tmp[256];
    stream >> a.re_ >> a.im_ >> tmp;
    return stream;
}

std::ostream& operator<<(std::ostream& stream, Complex& a) {
    stream << a.re_;
    if (!(a.im_ < 0)) {
        stream << '+';
    }
    stream << a.im_ << 'i';
    return stream;
}

Complex operator+(const double& a_lval, const Complex& a_rval) {
    Complex result;
    result.re_ = a_lval + a_rval.re_;
    result.im_ = a_rval.im_;
    return result;
}

Complex operator-(const double& a_lval, const Complex& a_rval) {
    Complex result;
    result.re_ = a_lval - a_rval.re_;
    result.im_ = -a_rval.im_;
    return result;
}

Complex operator*(const double& a_lval, const Complex& a) {
    Complex r;
    r.re_ = a_lval * a.re_;
    r.im_ = a_lval * a.im_;
    return r;
}
