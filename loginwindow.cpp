#include "atmmenu.h"
#include "loginwindow.h"
#include <QVBoxLayout>
#include <QLineEdit>
#include <QPushButton>
#include <QLabel>
#include <QMessageBox>

LoginWindow::LoginWindow(QWidget *parent) : QWidget(parent) {
    setWindowTitle("ATM Management System");
    setFixedSize(300, 200);

    auto *layout = new QVBoxLayout(this);

    QLabel *title = new QLabel("ATM Login", this);
    QLineEdit *card = new QLineEdit(this);
    QLineEdit *pin = new QLineEdit(this);
    QPushButton *loginBtn = new QPushButton("Login", this);

    title->setAlignment(Qt::AlignCenter);
    card->setPlaceholderText("Card Number");
    pin->setPlaceholderText("PIN");
    pin->setEchoMode(QLineEdit::Password);

    layout->addWidget(title);
    layout->addWidget(card);
    layout->addWidget(pin);
    layout->addWidget(loginBtn);

    connect(loginBtn, &QPushButton::clicked, this, [=]() {
        QString cardNumber = card->text();
        QString pinNumber = pin->text();

        if (cardNumber == "123456" && pinNumber == "0000") {
            QMessageBox::information(this, "Login Successful",
                                     "Welcome to ATM System");

            AtmMenu *menu = new AtmMenu();
            menu->show();
            this->close();
        } else {
            QMessageBox::warning(this, "Login Failed",
                                 "Invalid Card Number or PIN");
        }
    });
}
