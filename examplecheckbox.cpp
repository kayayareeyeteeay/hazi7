#include "examplecheckbox.hpp"
#include "application.hpp"

ExampleCheckBox::ExampleCheckBox(Application *p, int x, int y, int sx, int sy, std::string id)
    : Widget(p, x, y, sx, sy, id)
{
    _checked = false;
}

void ExampleCheckBox::handle(genv::event ev) {
    if (ev.type == genv::ev_mouse && is_selected(ev.pos_x, ev.pos_y) && ev.button == genv::btn_left) {
        _checked = !_checked;
        _parent->action(_id);
    }
}

void ExampleCheckBox::draw() {
    genv::gout << genv::move_to(_x, _y) << genv::color(255,255,255) << genv::box(_size_x, _size_y);
    genv::gout << genv::move_to(_x+2, _y+2) << genv::color(0,0,0) << genv::box(_size_x-4, _size_y-4);
    if (_checked) {
        genv::gout << genv::color(255,255,255) << genv::move_to(_x+4, _y+4) << genv::line(_size_x-8, _size_y-8);
    }
}

bool ExampleCheckBox::is_checked()
{
    return _checked;
}