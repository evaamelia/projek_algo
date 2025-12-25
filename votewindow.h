#ifndef VOTEWINDOW_H
#define VOTEWINDOW_H

#include <QMainWindow>

namespace Ui {
class VoteWindow;
}

class VoteWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit VoteWindow(QString nim, QWidget *parent = nullptr);
    ~VoteWindow();

private slots:
    void on_btnVote_clicked();

private:
    Ui::VoteWindow *ui;
    QString userNIM;
};

#endif
