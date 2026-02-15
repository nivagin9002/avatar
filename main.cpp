#include <QApplication>
#include "AvatarWidget.h"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    AvatarWidget window;
    window.show();

    return app.exec();
}
