/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 12
** File description:
** Toy.hpp
*/

#ifndef TOY_HPP
#define TOY_HPP

#include <iostream>
#include "Picture.hpp"

class Toy {
public:
    enum ToyType {
        BASIC_TOY,
        ALIEN,
        WOODY,
        BUZZ
    };

    class Error {
    public:
        enum ErrorType {
            UNKNOWN,
            PICTURE,
            SPEAK
        };

        Error();
        std::string what() const;
        std::string where() const;
        ErrorType type;
        std::string _what;
        std::string _where;
    };

    Toy() = default;
    Toy(ToyType, const std::string, const std::string&);
    Toy(const Toy&);
    virtual ~Toy();

    ToyType getType() const;
    std::string getName() const;
    bool setAscii(const std::string&);
    std::string getAscii() const;
    void setName(const std::string&);

    Toy &operator=(const Toy&);

    Toy& operator<<(const std::string&);

    virtual void speak(const std::string);
    virtual bool speak_es(const std::string&);

    Error getLastError() const;
    ToyType _type = BASIC_TOY;
    std::string _name = "toy";
    Picture _picture = Picture();
    Error _error;
};

std::ostream& operator<<(std::ostream&, const Toy&);

#endif
