# LeetCode · TC1031

Sebastián Villegas Olaya · A01714719

Aquí junté los tres problemas que escogí para la evidencia: uno de ordenamiento, uno de estructuras lineales y uno de estructuras no lineales.

| Problema | Tema | La idea en una línea | Complejidad | LeetCode | Video |
|---|---|---|---|---|---|
| [1502 · Can Make Arithmetic Progression From Sequence](#1502--can-make-arithmetic-progression-from-sequence) | Ordenamiento | Ordenar y revisar que todos los vecinos tengan la misma diferencia | O(n log n) | Accepted 116/116 | [Ver](https://drive.google.com/file/d/1E6LQ0sFAk4PLTJnoFOty_Br5p2eWgkPK/view?usp=sharing) |
| [1047 · Remove All Adjacent Duplicates In String](#1047--remove-all-adjacent-duplicates-in-string) | Estructura lineal: pila | Cada letra se cancela con el tope de la pila si son iguales | O(n) | Accepted 106/106 | [Ver](https://drive.google.com/file/d/10Zgy_giTXVJ9aFHgic3wJsFjJOPWpYaQ/view?usp=sharing) |
| [700 · Search in a Binary Search Tree](#700--search-in-a-binary-search-tree) | Estructura no lineal: BST | Bajar a la izquierda o a la derecha según el valor | O(h) | Accepted 36/36 | [Ver](https://drive.google.com/file/d/1hbSI57mEVJ-QALskpUqTUAH1SylN-YLg/view?usp=sharing) |

---

## 1502 · Can Make Arithmetic Progression From Sequence

[Enunciado](https://leetcode.com/problems/can-make-arithmetic-progression-from-sequence/) · [Código](1502-can-make-arithmetic-progression.cpp)

**¿Qué pide?** Ver si los números de un arreglo se pueden acomodar para que entre cada uno y el siguiente haya siempre la misma distancia.

**Cómo lo pensé.** Si los números forman una progresión, al ordenarlos quedan justo en ese orden. Entonces ordeno, tomo la diferencia de los dos primeros y reviso que todos los demás pares la respeten.

**Complejidad.** O(n log n) por el `sort` (introsort) y O(1) de espacio extra, porque ordeno el mismo arreglo.

**¿Por qué ordenar?** Porque el problema se vuelve revisar vecinos en una sola pasada. Hay una forma O(n) con un conjunto, pero con máximo 1000 elementos no vale la pena complicarlo.

```cpp
class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        int diff = arr[1] - arr[0];
        for (int i = 2; i < arr.size(); i++) {
            if (arr[i] - arr[i - 1] != diff) return false;
        }
        return true;
    }
};
```

---

## 1047 · Remove All Adjacent Duplicates In String

[Enunciado](https://leetcode.com/problems/remove-all-adjacent-duplicates-in-string/) · [Código](1047-remove-all-adjacent-duplicates-in-string.cpp)

**¿Qué pide?** Borrar pares de letras iguales pegadas hasta que ya no quede ninguno.

**Cómo lo pensé.** Al borrar un par se puede formar otro (en `abba`, al quitar las `b` se juntan las `a`). Por eso cada letra nueva solo la comparo con la última que sigue viva, que es el tope de una pila. Uso un `string` como pila para que el resultado quede en orden al final.

**Complejidad.** O(n) de tiempo, porque cada letra entra y sale máximo una vez, y O(n) de espacio en el peor caso.

**¿Por qué una pila?** Porque las cancelaciones en cadena se resuelven solas. Borrar directo sobre el texto podría llegar a O(n²).

```cpp
class Solution {
public:
    string removeDuplicates(string s) {
        string pila;
        for (char c : s) {
            if (!pila.empty() && pila.back() == c) pila.pop_back();
            else pila.push_back(c);
        }
        return pila;
    }
};
```

---

## 700 · Search in a Binary Search Tree

[Enunciado](https://leetcode.com/problems/search-in-a-binary-search-tree/) · [Código](700-search-in-a-binary-search-tree.cpp)

**¿Qué pide?** Encontrar en un árbol binario de búsqueda el nodo con cierto valor, o regresar `nullptr` si no está.

**Cómo lo pensé.** En un BST lo de la izquierda es más chico y lo de la derecha más grande. Así que empiezo en la raíz y en cada nodo decido para dónde bajar, hasta encontrarlo o quedarme sin nodos.

**Complejidad.** O(h), donde h es la altura: O(log n) si está balanceado y O(n) si está chueco. O(1) de espacio porque es iterativo.

**¿Por qué así?** Porque aprovechar el orden del BST me deja descartar medio árbol en cada paso. La versión recursiva gastaría O(h) de memoria en la pila de llamadas.

```cpp
class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {
        while (root != nullptr && root->val != val) {
            if (val < root->val) root = root->left;
            else root = root->right;
        }
        return root;
    }
};
```

---

## Dónde se ve cada competencia

| Competencia | Dónde se ve |
|---|---|
| **SICT0301** · Las soluciones pasan todas las pruebas | Los tres problemas dieron Accepted en LeetCode y el envío aparece al final de cada video. |
| **SICT0302** · Elegir el algoritmo o la estructura adecuada | La sección "¿Por qué…?" de cada problema. |
| **SICT0303** · Explicar la teoría | "Cómo lo pensé" y "Complejidad" de cada problema. |

---

## Carpeta de los videos

Si algún enlace de arriba no abre, los tres videos también están en esta [carpeta de Google Drive](https://drive.google.com/drive/folders/1HnkfONXM4O5VD0hekPR5PnuoTTPAWLLk?usp=sharing).
