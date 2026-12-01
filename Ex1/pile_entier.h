#pragma once

class pile_entier {
    int* pile, taille, hauteur;

public:
    pile_entier(int);
    
    void empile(int);
    int depile();
    int pleine();
    int vide();

    ~pile_entier();
};
