/**
 * @file mycomplex.h
 * @brief §©§Ñ§Ô§à§Ý§à§Ó§à§é§ß§í§Û §æ§Ñ§Û§Ý §Ü§Ý§Ñ§ã§ã§Ñ Complex (§¬§à§Þ§á§Ý§Ö§Ü§ã§ß§í§Ö §é§Ú§ã§Ý§Ñ).
 */

#ifndef MYCOMPLEX_H_
#define MYCOMPLEX_H_

#include <iostream>

/**
 * @brief §¬§Ý§Ñ§ã§ã §Ü§à§Þ§á§Ý§Ö§Ü§ã§ß§à§Ô§à §é§Ú§ã§Ý§Ñ.
 */
class Complex {
    /**
     * @brief §¥§Ö§Û§ã§ä§Ó§Ú§ä§Ö§Ý§î§ß§Ñ§ñ §ã§à§ã§ä§Ñ§Ó§Ý§ñ§ð§ë§Ñ§ñ.
     */
    double re_;

    /**
     * @brief §®§ß§Ú§Þ§Ñ§ñ §ã§à§ã§ä§Ñ§Ó§Ý§ñ§ð§ë§Ñ§ñ.
     */
    double im_;

public:
    /**
     * @brief §¬§à§ß§ã§ä§â§å§Ü§ä§à§â §Ü§Ý§Ñ§ã§ã§Ñ.
     * @param a_re §¥§Ö§Û§ã§ä§Ó§Ú§ä§Ö§Ý§î§ß§Ñ§ñ §ã§à§ã§ä§Ñ§Ó§Ý§ñ§ð§ë§Ñ§ñ.
     * @param a_im §®§ß§Ú§Þ§Ñ§ñ §ã§à§ã§ä§Ñ§Ó§Ý§ñ§ð§ë§Ñ§ñ.
     */
    Complex(double a_re = 0, double a_im = 0);

    /**
     * @brief §¬§à§ß§ã§ä§â§å§Ü§ä§à§â §Ü§à§á§Ú§â§à§Ó§Ñ§ß§Ú§ñ.
     * @param complex_num §¬§à§Þ§á§Ý§Ö§Ü§ã§ß§à§Ö §é§Ú§ã§Ý§à.
     */
    Complex(const Complex& complex_num);

    /**
     * @brief §¥§Ö§ã§ä§â§å§Ü§ä§à§â §Ü§Ý§Ñ§ã§ã§Ñ.
     */
    ~Complex();

    void set(double a_re, double a_im = 0);
    operator double();
    double abs();

    friend std::istream& operator>>(std::istream&, Complex&);
    friend std::ostream& operator<<(std::ostream&, Complex&);

    Complex operator+(const Complex&);
    Complex operator-(const Complex&);
    Complex operator+(const double&);
    friend Complex operator+(const double&, const Complex&);
    Complex operator-(const double&);
    friend Complex operator-(const double&, const Complex&);
    Complex operator*(const Complex&);
    Complex operator*(const double&);
    friend Complex operator*(const double&, const Complex&);
    Complex operator/(const double&);

    Complex& operator+=(const Complex&);
    Complex& operator-=(const Complex&);
    Complex& operator*=(const Complex&);
    Complex& operator+=(const double&);
    Complex& operator-=(const double&);
    Complex& operator*=(const double&);
    Complex& operator/=(const double&);

    Complex& operator=(const Complex&);
    Complex& operator=(const double&);
};

#endif
