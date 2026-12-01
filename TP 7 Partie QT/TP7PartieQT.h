#pragma once

#include <QtWidgets/QMainWindow>
#include <QLineEdit.h>
#include <QTextBrowser>
#include "ui_TP7PartieQT.h"
#include "pile_entier.h"

class TP7PartieQT : public QMainWindow
{
    Q_OBJECT

public:
    TP7PartieQT(QWidget *parent = nullptr);
    ~TP7PartieQT();

private:
    Ui::TP7PartieQTClass ui;
    pile_entier* pile;

private slots:
    void affiche_pile();
    void bouton_empile();
    void bouton_depile();
    void bouton_pleine();
    void bouton_vide();
};

