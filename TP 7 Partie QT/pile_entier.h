#pragma once

class pile_entier {
    int* pile, taille, hauteur;

public:
    pile_entier(int);
    
    void empile(int);
    int depile();
    int pleine();
    int vide();

    int get_hauteur() { return this->hauteur; };
    int* get_pile() { return this->pile; };

    ~pile_entier();
};
