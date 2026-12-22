<!-- markdownlint-disable-file MD028 -->
# Esercizio: calcolo di statistiche

Scrivere una funzione che, dato come argomento uno `std::vector<double>`
rappresentante un campione di misure, ne calcoli media e deviazione standard.

> [!TIP]
> Cominciare implementando una batteria di test per la verifica della funzione,
> che deve includere la trattazione dei casi limite.

> [!TIP]
> Ridurre al minimo il numero di operazioni, calcolando media e deviazione
> standard utilizzando un solo ciclo.
>
> Per farlo, avvalersi delle relazioni:
>
> $$ \mu = \frac{1}{N} \sum_{i=1}^{N} x_i $$
>
> $$ \sigma = \sqrt{ \frac{1}{N} \sum_{i=1}^{N} \left( \mu - x_i \right)^2} = \sqrt{\frac{\sum x_i^2}{N} - \mu^2} $$
