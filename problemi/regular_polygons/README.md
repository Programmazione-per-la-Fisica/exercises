# Esercizio: calcolo vettoriale

Dato un numero in virgola mobile **delta**, letto da tastiera e minore di 𝝅/2,
calcolare il numero **n** di lati che un poligono regolare, inscritto in una
circonferenza di **raggio unitario**, deve avere affinché **(𝝅 - area) < delta**

![Poligoni regolari](polygons.png)

> [!TIP]
> L'area di un poligono regolare di **n** lati inscritto in una circonferenza di
> raggio **r** è calcolabile tramite la seguente formula:
>
> $$
> \mathrm{area} = \frac{n}{2} r^2 \sin(\frac{2 \pi}{n})
> $$

> [!TIP]
> Se vi aiuta nella soluzione del problema, potete separare il programma in due
> funzioni `double area( ... )` e `int n_from_delta( ... )` che si occupano
> rispettivamente di calcolare l'area del poligono e di individuare, fornito
> delta come argomento, il minimo valore di **n** per cui la relazione
> **(𝝅 - area) <  delta** risulta verificata.
