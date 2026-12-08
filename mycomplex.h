/**
 * @file mycomplex.h
 * @brief Header file of the Complex class for complex numbers.
 */
#ifndef MYCOMPLEX_H
#define MYCOMPLEX_H
#include <iostream>

/**
 * @brief Complex number class.
 * @details Stores real and imaginary parts, supports arithmetic operations,
 * input and output to a stream.
 */
class Complex {
    double re_; ///< Real part of the number
    double im_; ///< Imaginary part of the number
public:
    /**
     * @brief Constructor.
     * @param aRe real part
     * @param aIm imaginary part
     */
    explicit Complex(double aRe = 0, double aIm = 0);
    /**
     * @brief Copy constructor.
     * @param aRval object to be copied
     */
    Complex(const Complex& aRval);
    /** @brief Destructor. */
    ~Complex();
    /**
     * @brief Sets the value of the complex number.
     * @param aRe real part
     * @param aIm imaginary part
     */
    void set(double aRe, double aIm = 0);
    /**
     * @brief Conversion to double, returns the modulus of the number.
     * @return modulus of the complex number
     */
    explicit operator double() const;
    /**
     * @brief Calculates the modulus of the complex number.
     * @return sqrt(re_ * re_ + im_ * im_)
     */
    double abs() const;
    /**
     * @brief Reads a complex number from a stream.
     * @param stream input stream
     * @param a complex number
     * @return input stream
     */
    friend std::istream& operator>>(std::istream& stream, Complex& a);
    /**
     * @brief Writes a complex number to a stream.
     * @param stream output stream
     * @param a complex number
     * @return output stream
     */
    friend std::ostream& operator<<(std::ostream& stream, const Complex& a);
    /** @brief Addition of two complex numbers. @param aRval second operand @return sum */
    Complex operator+(const Complex& aRval) const;
    /** @brief Subtraction of complex numbers. @param aRval subtrahend @return difference */
    Complex operator-(const Complex& aRval) const;
    /** @brief Addition of a real number. @param aVal real operand @return sum */
    Complex operator+(const double& aVal) const;
    /** @brief Addition of a real and a complex number. @param aLval real operand @param aRval complex operand @return sum */
    friend Complex operator+(const double& aLval, const Complex& aRval);
    /** @brief Subtraction of a real number. @param aRval subtrahend @return difference */
    Complex operator-(const double& aRval) const;
    /** @brief Subtraction of a complex number from a real one. @param aLval minuend @param aRval subtrahend @return difference */
    friend Complex operator-(const double& aLval, const Complex& aRval);
    /** @brief Multiplication by a complex number. @param aRval second operand @return product */
    Complex operator*(const Complex& aRval) const;
    /** @brief Multiplication by a real number. @param aRval real operand @return product */
    Complex operator*(const double& aRval) const;
    /** @brief Multiplication of a real and a complex number. @param aLval real operand @param a complex operand @return product */
    friend Complex operator*(const double& aLval, const Complex& a);
    /** @brief Division by a real number. @param aRval divisor @return quotient */
    Complex operator/(const double& aRval) const;
    /** @brief Adds a complex number to the current one. @param aRval operand @return reference to this object */
    Complex& operator+=(const Complex& aRval);
    /** @brief Subtracts a complex number from the current one. @param aRval operand @return reference to this object */
    Complex& operator-=(const Complex& aRval);
    /** @brief Multiplies the current number by a complex one. @param aRval operand @return reference to this object */
    Complex& operator*=(const Complex& aRval);
    /** @brief Adds a real number to the current one. @param aRval operand @return reference to this object */
    Complex& operator+=(const double& aRval);
    /** @brief Subtracts a real number from the current one. @param aRval operand @return reference to this object */
    Complex& operator-=(const double& aRval);
    /** @brief Multiplies the current number by a real one. @param aRval operand @return reference to this object */
    Complex& operator*=(const double& aRval);
    /** @brief Divides the current number by a real one. @param aRval divisor @return reference to this object */
    Complex& operator/=(const double& aRval);
    /** @brief Assignment of a complex number. @param aRval operand @return reference to this object */
    Complex& operator=(const Complex& aRval);
    /** @brief Assignment of a real number. @param aRval operand @return reference to this object */
    Complex& operator=(const double& aRval);
};

#endif
