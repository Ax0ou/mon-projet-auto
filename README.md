*This project has been created as part of the 42 curriculum by aalvarad.*

# Get_next_line

## Description
Ce projet a pour objectif d’implémenter une fonction capable de lire un fichier, à partir d’un descripteur de fichier (fd), et d’en extraire une ligne à chaque appel. La fonction retourne la ligne lue, y compris le caractère de fin de ligne (\n), et conserve le reste du contenu dans un tampon pour le prochain appel. Cela permet de lire un fichier ligne par ligne, de manière efficace et contrôlée.

## Instructions


### Compilation et utilisation
Pour compiler le projet, utilisez la commande suivante :

```
make
```

Cela générera les fichiers objets nécessaires. Pour nettoyer les fichiers générés :

```
make clean
```

Pour supprimer tous les fichiers objets et exécutables :

```
make fclean
```

Pour recompiler entièrement le projet après un nettoyage :

```
make re
```
## Resources
- [Guide Gitbook 42](https://42-cursus.gitbook.io/guide/1-rank-01/get_next_line)
- [Vidéo explicative YouTube](https://www.youtube.com/watch?v=-Mt2FdJjVno)

Dans mon processus d’apprentissage, j’ai utilisé GPT-42, un assistant qui ne fournit pas directement de code mais guide la réflexion et l’approche algorithmique. J’ai également utilisé NotebookLM pour approfondir la compréhension théorique du projet.

## Explication de l’algorithme
L’algorithme consiste à lire le fichier par blocs de taille définie (BUFFER_SIZE), à stocker les données lues dans un tampon, puis à extraire la prochaine ligne complète (jusqu’à un \n ou la fin du fichier). Le reste du tampon est conservé pour le prochain appel, permettant une lecture efficace ligne par ligne, même si une ligne s’étend sur plusieurs lectures. Ce fonctionnement s’apparente à un système de buffer circulaire ou de stash, bien qu’il n’ait pas de nom spécifique.
