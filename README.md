# TP 6 de C++ 
## Chared Zahim et Outlioua Noura 
### 2A Info TP2 

# 1. Itérateurs en C++ 

## Question 1.

On remarque que le set n'affiche que les 20 nombres de 0 à 20 qu'une seule fois. 
Il n'affiche donc pas les doublons, d'où une taille de set de 21 et non 1000. 

## Question 2. 

Une relation d'ordre est utilisé car elle permet d'avoir dans le conteneurs des éléments égaux (pour les set) ou des paires (clé, valeur pour la map) identiques. 

## Test d'erreur sur le stack 

src/iteration.cpp: In function ‘int main()’:
src/iteration.cpp:72:19: error: ‘class std::stack<int>’ has no member named ‘begin’
   72 |     display(stack.begin(), stack.end());
      |                   ^~~~~
src/iteration.cpp:72:34: error: ‘class std::stack<int>’ has no member named ‘end’
   72 |     display(stack.begin(), stack.end());
      |                                  ^~~
make: *** [Makefile:12: iteration.o] Error 1

Le stack n'est donc pas une collection. 

# 2. Taille et capacité d'un vecteur 

## Question 3. 

Le vector est implémenté avec une allocation dynamique du tableau. c'est-à-dire que la capacité d'un vector augmente dynamiquement au fur et à mesure que des éléments sont insérés. Le vector s'agrandit donc pour acceuillir les éléments. 

# 3. Tri à l'aide d'une priority queue

# 4. Tableaux associatifs 

## Question 4

On en déduit que less<string> utilise l'ordre alphabétique. 

## Question 5 

Le modèle de fonction make_pair ne nécessite pas de préciser son type alors que pour pair, il est indispensable de le préciser sinon cà ne compile pas car on appelle un constructeur d'un objet qui n'existe pas. 
Cependant, après la norme c++17, il est désormais possible d'utiliser pair sans préciser son type. Ce qui rend le modèle de fonction make_paire dispensable. 

## Question 6

Le test est toujours vrai, car étant donné que tab[12] n'est pas défini au préalable, l'appel de tab[12] retournera 0. 
De plus, si cette valeur n'existe pas en mémoire, le compilateur se charge de le créer. C'est pour cela que la valeur tab.size()est de 3. 

# 5. Algorithmes 

## c. Alternatives C++11 pour l'échange d'élément dans un conteneur

L'alternative à partir de C++11 serait d'utiliser la fonction std::swap du header <algorithm> pour échanger les valeurs. std::swap est capable d'échanger les éléments de n'importe quel type, et cela inclut les types définis par l'utilisateur, tant que l'opération de copie/mouvement et de destruction est correctement définie.