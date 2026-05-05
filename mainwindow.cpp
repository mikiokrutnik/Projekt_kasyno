#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // pierwsze losowanie, zeby bębny nie byly puste
    game.getSlot().spin();
    updateUI();
}

MainWindow::~MainWindow() {
    delete ui;
}

void MainWindow::on_spinButton_clicked() {
    int bet = ui->betSpinBox->value();
    int balanceBefore = game.getPlayer().getBalance();

    game.playRound(bet);

    int balanceAfter = game.getPlayer().getBalance();
    int win = balanceAfter - balanceBefore;

    updateUI(win);
}

void MainWindow::updateUI(int win)
{
    ui->balanceLabel->setText(
        "Saldo: " + QString::number(game.getPlayer().getBalance())
        );

    auto reels = game.getSlot().getReels();

    QString reelsText =
        QString::fromStdString(reels[0]) + " | " +
        QString::fromStdString(reels[1]) + " | " +
        QString::fromStdString(reels[2]);

    ui->reelsLabel->setText(reelsText);

    if (win > 0)
        ui->resultLabel->setText(
            "Wygrana: " + QString::number(win)
            );
    else
        ui->resultLabel->setText("Brak wygranej");
}
