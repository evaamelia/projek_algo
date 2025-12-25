#include "loginwindow.h"
#include "ui_loginwindow.h"
#include "votewindow.h"
#include <QFile>
#include <QTextStream>
#include <QMessageBox>

LoginWindow::LoginWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::LoginWindow)
{
    ui->setupUi(this);
}

LoginWindow::~LoginWindow()
{
    delete ui;
}

void LoginWindow::on_btnLogin_clicked()
{
    QString username = ui->lineUsername->text();
    QString password = ui->linePassword->text();

    QFile file("data/user.txt");
    if(!file.open(QIODevice::ReadOnly | QIODevice::Text)){
        QMessageBox::warning(this,"Error","File user tidak ditemukan");
        return;
    }

    QTextStream in(&file);
    while(!in.atEnd()){
        QString nim, pass;
        int status;
        in >> nim >> pass >> status;

        if(nim == username && pass == password){
            if(status == 1){
                QMessageBox::information(this,"Info","Kamu sudah voting");
                file.close();
                return;
            }

            file.close();
            VoteWindow *vote = new VoteWindow(nim);
            vote->show();
            this->close();
            return;
        }
    }

    file.close();
    QMessageBox::warning(this,"Login Gagal","NIM atau Password salah");
}
