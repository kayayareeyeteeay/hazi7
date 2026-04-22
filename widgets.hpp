#ifndef WIDGETS_HPP_INCLUDED
#define WIDGETS_HPP_INCLUDED

#include "graphics.hpp"
#include <string>

class Application;

class Widget {
protected:
    int _x, _y, _size_x, _size_y;
    Application * _parent;
    std::string _id;
public:

    Widget(Application * p, int x, int y, int sx, int sy, std::string id);
    virtual bool is_selected(int mouse_x, int mouse_y);
    virtual void draw() = 0;
    virtual void handle(genv::event ev) = 0;
    std::string get_id() const { return _id; }
};

#endif