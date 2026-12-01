#include "TP7PartieQT.h"

TP7PartieQT::TP7PartieQT(QWidget *parent)
    : QMainWindow(parent), pile(new pile_entier(20))
{
    ui.setupUi(this);

    affiche_pile();
    bouton_empile();
    bouton_depile();
    bouton_pleine();
    bouton_vide();
}


void TP7PartieQT::affiche_pile() {
    QTextBrowser* zone = ui.textBrowser;

    /*for (int i = 0; i < pile->get_hauteur(); i++) {
        zone->setMarkdown(QString::number(pile->get_pile()[i]));
    }*/

    /*char string;
    for (int i = 0; i < pile->get_hauteur(); i++) {
        string = pile->get_pile()[i];
    }
    zone->setMarkdown(QString::number(string));*/

    //const char* c = string.toStdString().c_str();
}

void TP7PartieQT::bouton_empile(){
    connect(ui.pushButton, &QPushButton::clicked, this, [this]() {
        QString valeur = ui.lineEdit->text();
        bool ok;
        pile->empile(valeur.toInt(&ok, 10));
        affiche_pile();
        });
}

void TP7PartieQT::bouton_depile(){
    connect(ui.pushButton_2, &QPushButton::clicked, this, [this]() {
        pile->depile();
        affiche_pile();
        });
}

void TP7PartieQT::bouton_pleine(){
    connect(ui.pushButton_3, &QPushButton::clicked, this, [this]() {
        pile->pleine();
        affiche_pile();
        });
}

void TP7PartieQT::bouton_vide(){
    connect(ui.pushButton_4, &QPushButton::clicked, this, [this]() {
        pile->vide();
        affiche_pile();
        });
}


TP7PartieQT::~TP7PartieQT() {}