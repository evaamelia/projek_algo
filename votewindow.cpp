#include "votewindow.h"
#include "ui_votewindow.h"
#include <QFile>
#include <QTextStream>
#include <QMessageBox>

VoteWindow::VoteWindow(QString nim, QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::VoteWindow)
    , userNIM(nim)
{
    ui->setupUi(this);

    ui->radioAndi->setText("Andi");
    ui->radioBudi->setText("Budi");
}

VoteWindow::~VoteWindow()
{
    delete ui;
}

void VoteWindow::on_btnVote_clicked()
{
    QString pilihan;

    if(ui->radioAndi->isChecked())
        pilihan = "Andi";
    else if(ui->radioBudi->isChecked())
        pilihan = "Budi";
    else{
        QMessageBox::warning(this,"Peringatan","Pilih kandidat dulu");
        return;
    }

    QFile hasil("data/hasil_vote.txt");
    hasil.open(QIODevice::Append | QIODevice::Text);
    QTextStream out(&hasil);
    out << userNIM << " " << pilihan << "\n";
    hasil.close();

    QMessageBox::information(this,"Sukses","Voting berhasil");
    this->close();
}
