#include "textedit.hpp"
#include "graphics.hpp"

using namespace genv;

TextEdit::TextEdit(Application *p, int x, int y, int sx, int sy, std::string text, std::string id) :
    Widget(p, x, y, sx, sy, id), _text(text)
{
    _cursor_pos = _text.size();
}

void TextEdit::draw() {

    gout << move_to(_x, _y) << color(255, 255, 255) << box(_size_x, _size_y);


    gout << move_to(_x + 5, _y + 25) << color(0, 0, 0) << text(_text);


    std::string text_until_cursor = _text.substr(0, _cursor_pos);
    int cursor_x_offset = gout.twidth(text_until_cursor);


    gout << move_to(_x + 5 + cursor_x_offset, _y + 8)
         << color(0, 0, 0)
         << box(2, 20);
}

void TextEdit::handle(event ev) {
    if (ev.type == ev_key) {


        if (ev.keycode == key_left && _cursor_pos > 0) {
            _cursor_pos--;
        }
        if (ev.keycode == key_right && _cursor_pos < (int)_text.size()) {
            _cursor_pos++;
        }


        if (ev.keyutf8 != "" && ev.keycode != key_enter && ev.keycode != ' ') {
            _text.insert(_cursor_pos, ev.keyutf8);
            _cursor_pos++;
        }


        if (ev.keycode == ' ') {
            _text.insert(_cursor_pos, " ");
            _cursor_pos++;
        }


        if (ev.keycode == key_backspace && _cursor_pos > 0) {
            _text.erase(_cursor_pos - 1, 1);
            _cursor_pos--;
        }


        if (ev.keycode == key_delete && _cursor_pos < (int)_text.size()) {
            _text.erase(_cursor_pos, 1);
        }
    }
}