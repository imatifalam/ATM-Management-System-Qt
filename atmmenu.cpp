#include "atmmenu.h"
#include <QVBoxLayout>
#include <QPushButton>
#include <QMessageBox>

AtmMenu::AtmMenu(QWidget *parent) : QWidget(parent)
{
    setWindowTitle("ATM Main Menu");
    setFixedSize(300, 350);

    auto *layout = new QVBoxLayout(this);

    QPushButton *balanceBtn = new QPushButton("Balance Inquiry");
    QPushButton *miniStmtBtn = new QPushButton("Mini Statement");
    QPushButton *changePinBtn = new QPushButton("Change PIN");
    QPushButton *exitBtn = new QPushButton("Exit");

    layout->addWidget(balanceBtn);
    layout->addWidget(miniStmtBtn);
    layout->addWidget(changePinBtn);
    layout->addWidget(exitBtn);

    // -------- Function 1: Balance Inquiry --------
    connect(balanceBtn, &QPushButton::clicked, this, []() {
        QMessageBox::information(nullptr,
                                 "Balance Inquiry",
                                 "Available Balance:\n₹10,000");
    });

    // -------- Function 2: Mini Statement --------
    connect(miniStmtBtn, &QPushButton::clicked, this, []() {
        QMessageBox::information(nullptr,
                                 "Mini Statement",
                                 "Last Transactions:\n"
                                 "• Withdraw ₹1,000\n"
                                 "• Deposit ₹2,000\n"
                                 "• Withdraw ₹500");
    });

    // -------- Function 3: Change PIN (Demo) --------
    connect(changePinBtn, &QPushButton::clicked, this, []() {
        QMessageBox::information(nullptr,
                                 "Change PIN",
                                 "PIN changed successfully (Demo)");
    });

    // Exit
    connect(exitBtn, &QPushButton::clicked, this, &QWidget::close);
}
