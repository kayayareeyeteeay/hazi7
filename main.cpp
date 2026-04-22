#include "graphics.hpp"
#include "application.hpp"
#include "textedit.hpp"
#include "examplecheckbox.hpp"
#include <iostream>
#include <fstream>
#include <string>

class MyApp : public Application {
public:
    MyApp() {
        te1 = new TextEdit(this, 10, 10, 380, 40, "adatok.txt", "t1");
        te2 = new TextEdit(this, 10, 60, 380, 40, "Tartalom", "t2");
        cb = new ExampleCheckBox(this, 10, 110, 30, 30, "cb1");
    }

    virtual void action(std::string id) override {
        if (id == "action_enter") {
            std::string fajlnev = te1->get_text();
            std::string tartalom = te2->get_text();
            std::ofstream f(fajlnev);
            if (f.is_open()) {
                f << tartalom;
                f.close();
                std::cout << "Sikeres mentes: " << fajlnev << std::endl;
            } else {
                std::cerr << "Hiba a fajl megnyitasakor!" << std::endl;
            }
        }

        if (id == "action_space" || id == "cb1") {
            if (cb->is_checked()) {
                std::string s1 = te1->get_text();
                std::string s2 = te2->get_text();
                te1->set_text(s2);
                te2->set_text(s1);
            }
        }
    }

protected:
    TextEdit *te1, *te2;
    ExampleCheckBox *cb;
};

int main(int argc, char* argv[]) {
    genv::gout.open(400, 400);
    MyApp app;
    app.event_loop();
    return 0;
}