#include "application.hpp"

using namespace genv;

Application::Application() {}

void Application::event_loop() {
    event ev;
    int focus = -1;
    while(gin >> ev) {
        if (ev.type == ev_mouse && ev.button == btn_left) {
            for (size_t i = 0; i < _widgets.size(); i++) {
                if (_widgets[i]->is_selected(ev.pos_x, ev.pos_y)) focus = i;
            }
        }

        if (ev.type == ev_key) {
            if (ev.keycode == key_enter) action("action_enter");
            if (ev.keycode == ' ') action("action_space");
        }

        if (focus != -1) _widgets[focus]->handle(ev);
        for (Widget * w : _widgets) w->draw();
        gout << refresh;
    }
}


void Application::register_widget(Widget *widget) {
    _widgets.push_back(widget);
}