#ifndef TEXTEDIT_HPP
#define TEXTEDIT_HPP

#include "widgets.hpp"

class TextEdit : public Widget {
public:

    TextEdit(Application * p, int x, int y, int sx, int sy, std::string text, std::string id);
    virtual void draw() override;
    virtual void handle(genv::event ev) override;

    std::string get_text() const { return _text; }
    void set_text(std::string s) { _text = s; }
private:
    std::string _text;
    int _cursor_pos;
};

#endif