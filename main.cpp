#include <QApplication>
#include <QWidget>
#include <QLabel>
#include <QVBoxLayout>
#include <QPushButton>
#include <QGridLayout>
#include <QDebug>

void appendNumber(QLabel *display, QString number) {

    QString current = display->text();

    if (current == "0")
        display->setText(number);
    else
        display->setText(current + number);
}

int main(int argc, char *argv[])
{

    QApplication app(argc, argv);

    QWidget window;

    QLabel *display = new QLabel("0");
    QGridLayout *grid = new QGridLayout;

    QPushButton *b7 = new QPushButton("7");
    QObject::connect(b7, &QPushButton::clicked, [display]()
                     {
    appendNumber(display,"7");});
    QPushButton *b8 = new QPushButton("8");
    QObject::connect(b8, &QPushButton::clicked, [display]()
                     {
    appendNumber(display,"8");});
    QPushButton *b9 = new QPushButton("9");
    QObject::connect(b9, &QPushButton::clicked, [display]()
                     {
    appendNumber(display,"9");});
    QPushButton *bdiv = new QPushButton("÷");
    QPushButton *b4 = new QPushButton("4");
    QPushButton *b5 = new QPushButton("5");
    QPushButton *b6 = new QPushButton("6");
    QPushButton *bmul = new QPushButton("*");
    QPushButton *b1 = new QPushButton("1");
    QPushButton *b2 = new QPushButton("2");
    QPushButton *b3 = new QPushButton("3");
    QPushButton *badd = new QPushButton("+");

    grid->addWidget(b7, 0, 0);
    grid->addWidget(b8, 0, 1);
    grid->addWidget(b9, 0, 2);
    grid->addWidget(bdiv, 0, 3);
    grid->addWidget(b4, 1, 0);
    grid->addWidget(b5, 1, 1);
    grid->addWidget(b6, 1, 2);
    grid->addWidget(bmul, 1, 3);
    grid->addWidget(b1, 2, 0);
    grid->addWidget(b2, 2, 1);
    grid->addWidget(b3, 2, 2);
    grid->addWidget(badd, 2, 3);

    QVBoxLayout *layout = new QVBoxLayout;

    layout->addWidget(display);

    layout->addLayout(grid);

    window.setLayout(layout);

    window.setWindowTitle("My Calculator");
    window.resize(400, 500);

    window.show();

    return app.exec();
}
