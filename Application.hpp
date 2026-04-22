#ifndef APPLICATION_HPP
#define APPLICATION_HPP

#include <vector>
#include "widgets.hpp"

class Application
{
public:
    Application();
    void event_loop();
    void register_widget(Widget *);
    virtual void action(std::string id) = 0;
protected:
    std::vector<Widget*> _widgets;
};

#endif // APPLICATION_HPP