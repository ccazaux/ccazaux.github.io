<img src="./media/image1.png" style="width:1.86806in;height:1.86806in" />

***Nom : \_ \_ \_ \_ \_ \_ \_ \_ \_***

***Date : \_ \_ \_ \_ \_ \_ \_ \_ \_***

**<u>BTS CIEL</u>**

<img src="./media/image2.png" style="width:1.05833in;height:1.05833in" alt="C:\Users\Bruno\Desktop\Cours.png" />

> ***Support de cours***

*Systèmes logiques  
combinatoires.*

<img src="./media/image3.png" style="width:3.94236in;height:2.63056in" />

# Introduction

<img src="./media/image4.png" style="width:4.14514in;height:0.87014in" />Les systèmes logiques combinatoires traitent des informations pouvant prendre deux états distincts : **0** et **1**

L’état des sorties **S1**, **S2**, et **S3** est élaboré à partir de l’état des entrées **E1**, **E2**, et **E3**.

Exemple de système combinatoire :

<img src="./media/image5.png" style="width:4.33403in;height:0.77569in" />Le signal « **Alarme** » doit être à l’état « **1** » si au moins un des capteurs est à l’état « **1** »

L’algèbre de Boole est un outil mathématique qui permet de décrire le comportement d’un système logique combinatoire.

# Variables et équations booleenes

L’algèbre de Boole est la partie des mathématiques qui s’intéresse aux opérations sur les variables logiques, c'est-à-dire ne pouvant prendre que deux valeurs possibles : **0** et **1**.

<img src="./media/image6.png" style="width:4.39375in;height:1.19653in" />Exemple :

La variable **A** représente l’état de l’interrupteur, la variable **S** représente celui de l’ampoule.

- Si l’interrupteur est ouvert (**A=0**), alors l’ampoule est éteinte (**S=0**)

- Si l’interrupteur est fermé (**A=1**), alors l’ampoule est allumée (**S=1**)

Le comportement de ce système est décrit par l’équation : $S\text{=}A$

# Tables de vérités

Une table de vérité est un tableau qui représente l’état des sorties d’un système logique pour toutes les combinaisons d’entrée possible.

<img src="./media/image7.png" style="width:4.77847in;height:1.89167in" />

<u>Remarque</u> : Si le système possède n entrées, la table de vérité aura 2<sup>n</sup> lignes.

# Les portes logiques

Une porte logique est un composant, généralement électronique, qui possède au moins une entrée et une sortie. Les portes logiques permettent de réaliser les opérations élémentaires de l’algèbre de Boole.

# Les opérateurs logiques de bases

## L’opérateur ET (AND)

L’opération **ET** appelée ***multiplication logique***, correspond à la mise en série de deux interrupteurs. Pour que le courant passe il faut actionner les deux interrupteurs.

| **Schéma**                                                                       | **Table de vérité**                                                             |
|----------------------------------------------------------------------------------|---------------------------------------------------------------------------------|
| <img src="./media/image8.png" style="width:2.34444in;height:0.60347in" />  | <img src="./media/image9.png" style="width:1.05208in;height:1.03889in" /> |
| **Symbole**                                                                      | **Equation**                                                                    |
| <img src="./media/image10.png" style="width:0.92431in;height:0.64514in" /> |                                                                                 |

##  L’opérateur OU (OR)

L’opération **OU** appelée ***addition logique***, correspond à la mise en parallèle de deux interrupteurs. Pour que le courant passe il faut actionner au moins un des deux interrupteurs.

| **Schéma**                                                                       | **Table de vérité**                                                              |
|----------------------------------------------------------------------------------|----------------------------------------------------------------------------------|
| <img src="./media/image11.png" style="width:2.6875in;height:0.93889in" />  | <img src="./media/image12.png" style="width:1.02708in;height:1.01389in" /> |
| **Symbole**                                                                      | **Equation**                                                                     |
| <img src="./media/image13.png" style="width:1.04653in;height:0.73056in" /> |                                                                                  |

## L’opérateur NON (NOT)

L’opération **NON**, contrairement aux opérations ET et OU, ne se rapporte qu’à une seule variable d’entrée.

L’opération **NON** correspond à un interrupteur inversé. Pour que l’ampoule s’allume il ne faut pas appuyer sur l’interrupteur. Lorsqu’on appuie sur l’interrupteur l’ampoule s’éteint.

| **Schéma**                                                                       | **Table de vérité**                                                              |
|----------------------------------------------------------------------------------|----------------------------------------------------------------------------------|
| <img src="./media/image14.png" style="width:2.37361in;height:0.80694in" /> | <img src="./media/image15.png" style="width:0.84792in;height:0.76806in" /> |
| **Symbole**                                                                      | **Equation**                                                                     |
| <img src="./media/image16.png" style="width:1.01597in;height:0.70417in" /> |                                                                                  |

On dit, ici, que S est l’inverse de A, ou que S est le complément de A. La « barre » placée sur la variable est appelée « barre de complémentation »

## L’opérateur NON-ET (NAND)

L’opérateur **NON-ET** n’est pas un opérateur de base, il est obtenu par l’association d’une porte **ET** et d’une porte **NON**.

| **Schéma équivalent**                                                            | **Table de vérité**                                                              |
|----------------------------------------------------------------------------------|----------------------------------------------------------------------------------|
| <img src="./media/image17.png" style="width:2.70417in;height:0.79375in" /> | <img src="./media/image18.png" style="width:1.09792in;height:1.08403in" /> |
| **Symbole**                                                                      | **Equation**                                                                     |
| <img src="./media/image19.png" style="width:1.17431in;height:0.82292in" /> |                                                                                  |

## L’opérateur NON-OU (NOR)

L’opérateur **NON-OU** (**NOR**) n’est pas un opérateur de base, il est obtenu par l’association d’une porte **OU** et d’une porte **NON**.

| **Schéma équivalent**                                                            | **Table de vérité**                                                              |
|----------------------------------------------------------------------------------|----------------------------------------------------------------------------------|
| <img src="./media/image20.png" style="width:2.63889in;height:0.775in" />   | <img src="./media/image21.png" style="width:1.10625in;height:1.09236in" /> |
| **Symbole**                                                                      | **Equation**                                                                     |
| <img src="./media/image22.png" style="width:1.08819in;height:0.75764in" /> | <img src="./media/image23.png" style="width:1.74653in;height:0.47361in" /> |

# Priorités des opérateurs 

Tout comme en algèbre classique, il existe, en algèbre booléenne des priorités entres opérateurs. Dans une équation logique la **complémentation** a la plus forte priorité, puis vient l’opérateur **ET**, et l’opérateur **OU**.

L’utilisation de parenthèses dans les équations logiques permet de s’affranchir de ces priorités : ce sont les opérations à l’intérieur de parenthèses qui deviennent prioritaires.

Exemple :

On donne : *a=1*, *b=0*, *c=1*, et *d=1*

<img src="./media/image24.png" style="width:5.83194in;height:1.87361in" />

# Elaboration des équations à partir des circuits logiques

Lorsque l’on étudie un circuit constitué de portes logiques, il suffit en partant des entrées du circuit et en progressant vers sa sortie de noter les équations logiques à la sortie des portes les constituant. On obtient ainsi l’équation de la sortie du circuit en fonction de toutes les variables d’entrée.

Exemple :

<img src="./media/image25.png" style="width:6.12153in;height:2.08472in" />

# Elaboration des circuits à partir des équations logiques

Si l’on dispose de l’équation booléenne d’un circuit, il est possible de le réaliser en utilisant les portes logiques élémentaires.

Dans ce genre problème, il faut partir de la sortie et remonter vers les entrées en procédant par étapes dans l’ordre inverse des priorités d’opérateurs.

Exemple :

On souhaite réaliser le circuit correspondant à l’équation : $S\text{=}(A \cdot B)\text{+}\left( \overline{B} \cdot C \right)$

1.  On réalise d’abord l’opération ‘+’ entre $(A \cdot B)$ et $\left( \overline{B} \cdot C \right)$

<img src="./media/image26.png" style="width:2.25556in;height:1.54167in" />

2.  On réalise ensuite $(A \cdot B)$ et $\left( \overline{B} \cdot C \right)$ puis on les relie à la première

<img src="./media/image27.png" style="width:5.56319in;height:1.87847in" />

# Théorèmes de l’arithmétique booléenne

L’algèbre de Boole permet de simplifier les équations logiques, et donc les circuits à réaliser.

## Théorèmes à une seule variable

<img src="./media/image28.png" style="width:6.05278in;height:2.50417in" />

## Théorème à plusieurs variables

<img src="./media/image29.png" style="width:5.95486in;height:3.46111in" />

## Simplification des équations booléennes

### Premier exemple de simplification

> $$s\text{=}\overline{(\overline{a}\text{+}c) \cdot (b\text{+}\overline{d})}$$
>
> D’après le théorème de De Morgan : $s\text{=}\overline{(\overline{a}\text{+}c)}\text{+}\overline{(b\text{+}\overline{d})}$
>
> D’après le théorème de De Morgan : $s\text{=}\left( \acute{a} \cdot \overline{c} \right)\text{+}(\overline{b} \cdot \acute{d})$
>
> D’après le théorème d’involution : $s\text{=}\left( a \cdot \overline{c} \right)\text{+}(\overline{b} \cdot d)$

### Second exemple de simplification

> $$s\text{=}a\overline{b}c\text{+}a\overline{b}\overline{c}$$
>
> On factorise le terme «$\text{ }a\overline{b}\text{ }$» : $s\text{=}a\overline{b}(c\text{+}\overline{c})$
>
> D’après le théorème de complémentarité : $\left( c\text{+}\overline{c} \right)\text{=}1$
>
> Sachant que « 1 » est l’élément neutre du produit : $s\text{=}a \cdot \overline{b}$

# Tableaux de Karnaugh

> Une table de Karnaugh est une méthode graphique et simple pour trouver ou simplifier une fonction logique à partir de sa table de vérité.
>
> Il faut regrouper les valeurs de S égales à 1. Le nombre de 1 dans chaque groupe doit être égal à une puissance de 2. Les groupes formés doivent être les moins nombreux possibles, mais ils doivent englober tous les 1. Un 1 peut être inclus dans plus d'un groupe, par contre aucun 0 ne doit être inclus. Les groupes sont composés d'une ou plusieurs colonnes et d'une ou plusieurs lignes. Si possible, assemblez-les par valeurs d'entrées communes. Par exemple, la colonne 2 et la colonne 3 ont pour valeur commune D=1. La ligne 1 et la ligne 4 ont la valeur B=0 en commun.
>
> <img src="./media/image30.png" style="width:2.07292in;height:1.5in" />Pour les tables à 4 variables, de préférence procéder dans l'ordre suivant :
>
> Le rectangle 16 cases puis,
>
> les rectangles 8 cases puis,
>
> les rectangles 4 cases puis,
>
> les rectangles 2 cases et,
>
> enfin les cases uniques.
>
> Dans l'exemple pris ci-dessus : on peut former un rectangle de 8 cases, puis un carré de 4 (le rectangle des colonnes 2 et 3 et le carré au croisement des lignes 2-3 et des colonnes 3-4). Le rectangle correspond à l'équation « D » car dans ces deux colonnes et dans ces deux colonnes seulement, D est toujours égal à 1. Le carré correspond à l'équation « B·C » car dans ces cases et dans ces cases seulement B=1 et C=1. S est représenté par l'union des 2 figures, et on obtient pour équation de S : « S = D + B·C ».
>
> Cette méthode, une fois assimilée, permet de trouver une équation au premier coup d'œil, et propose une alternative simple à la simplification d'équation, qui peut rapidement devenir fastidieuse.
