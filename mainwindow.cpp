#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_pushButton_clicked()
{
    ui->textBrowser->setText(generatePassword());
}
QString MainWindow::generatePassword(){
    std::string response;
    srand(time(0));
    std::vector<std::string> numbs = { "0","1","2","3","4","5","6","7","8","9" };
    std::vector<std::string> symb = { "!", "@", "#", "$", ";", "%", "^", "&", "?", "*", "(", ")", "_", "+", "-", "=", "[", "]", "{", "}", "|",};
    std::vector<std::string> alpha = { "A", "B", "C", "D", "E", "F", "G", "H", "I", "J", "K", "L", "M", "N", "O", "P", "Q", "R", "S", "T", "U", "V", "W", "X", "Y", "Z","a", "b", "c", "d", "e", "f", "g", "h", "i", "j", "k", "l", "m", "n", "o", "p", "q", "r", "s", "t", "u", "v", "w", "x", "y", "z" };
    for (int i = 0; i <= 14; i++) {
        if (0 + rand() % (100 - 0 + 1)<=30) {
            response += symb[rand() % symb.size()];
        }
        else if(0 + rand() % (100 - 0 + 1) <= 60) {
            response += alpha[rand() % alpha.size()];
        }
        else {
            response += numbs[rand() % numbs.size()];
        }
    }
    return  QString::fromStdString(response);
}
